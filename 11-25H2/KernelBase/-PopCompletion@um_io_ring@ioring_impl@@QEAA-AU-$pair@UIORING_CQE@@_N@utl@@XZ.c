/*
 * XREFs of ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180103F78
 * Callers:
 *     PopIoRingCompletion @ 0x180103E90 (PopIoRingCompletion.c)
 * Callees:
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x1801032C8 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::PopCompletion(__int64 a1, __int64 a2)
{
  int v4; // ecx
  _DWORD *v5; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rdi
  signed int v12; // eax
  __int128 v13; // [rsp+20h] [rbp-48h]
  __int128 v14; // [rsp+48h] [rbp-20h]

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4LL);
  if ( **(_DWORD **)(a1 + 48) == v4 )
  {
    _mm_mfence();
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4LL);
  }
  v5 = *(_DWORD **)(a1 + 48);
  if ( *v5 != v4 )
  {
    v7 = 0;
    v8 = (unsigned int)(*v5 & *(_DWORD *)(a1 + 32));
    v9 = *(_QWORD *)&v5[6 * v8 + 2];
    v10 = *(_QWORD *)&v5[6 * v8 + 6];
    v11 = (int)v5[6 * v8 + 4];
    *(_QWORD *)&v13 = v9;
    if ( (_DWORD)v11 )
    {
      if ( (unsigned int)(v11 + 1073741585) > 0xB || (int)v11 + 1073741585 >= 0 || *(int *)(4 * v11 + 0xFFFFFC44LL) >= 0 )
      {
        v12 = RtlNtStatusToDosError(v11);
        if ( v12 )
        {
          if ( v12 != 317 )
          {
            if ( v12 > 0 )
              v7 = (unsigned __int16)v12 | 0x80070000;
            else
              v7 = v12;
            goto LABEL_7;
          }
        }
        else
        {
          di::TelemetryAssert::AssertTriggeredNoArgs();
        }
        v7 = v11 | 0x10000000;
      }
      else
      {
        v7 = *(_DWORD *)(4 * v11 + 0xFFFFFC44LL);
      }
    }
LABEL_7:
    *((_QWORD *)&v13 + 1) = v7;
    BYTE8(v14) = 1;
    *(_QWORD *)&v14 = v10;
    ++**(_DWORD **)(a1 + 48);
    *(_OWORD *)a2 = v13;
    *(_OWORD *)(a2 + 16) = v14;
    return a2;
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 24) = 0;
  return a2;
}
