/*
 * XREFs of Crashdump_Endpoint_Initialize
 * Callers:
 *     Crashdump_InitializeDeviceContext
 * Callees:
 *     Crashdump_CommonBufferAcquire
 */

__int64 __fastcall Crashdump_Endpoint_Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r8
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int128 v14; // xmm1
  __int64 v15; // rdx
  int v16; // edi
  int v17; // edx
  __int64 v18; // rcx

  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 16) = a2 + 328;
  v7 = (unsigned int)(a4 - 1);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 32) = a4;
  *(_QWORD *)(a1 + 168) = 1LL;
  *(_DWORD *)(a1 + 160) = 0;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 104LL) & 4) != 0 )
  {
    v10 = v7 << 6;
    v11 = a7 + 64;
  }
  else
  {
    v10 = 32 * v7;
    v11 = a7 + 32;
  }
  v12 = (unsigned int)(a4 - 1);
  *(_QWORD *)(a1 + 40) = v10 + v11;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 104LL) & 4) != 0 )
  {
    v13 = v12 << 6;
    *(_OWORD *)(a1 + 48) = *(_OWORD *)(v13 + a6 + 64);
    v14 = *(_OWORD *)(v13 + a6 + 80);
  }
  else
  {
    v15 = 32 * v12;
    *(_OWORD *)(a1 + 48) = *(_OWORD *)(v15 + a6 + 32);
    v14 = *(_OWORD *)(v15 + a6 + 48);
  }
  *(_OWORD *)(a1 + 64) = v14;
  if ( a4 == 1 )
  {
    v16 = 80;
  }
  else
  {
    v16 = 16 * (((unsigned __int64)a5 + 8190) >> 12) + 32;
  }
  v17 = Crashdump_CommonBufferAcquire(a2, v16, a1 + 80);
  if ( v17 >= 0 )
  {
    v17 = Crashdump_CommonBufferAcquire(*(_QWORD *)a1, v16, a1 + 104);
    if ( v17 >= 0 && (*(_DWORD *)(a1 + 48) & 0x7C00) != 0 )
    {
      v18 = *(_QWORD *)a1;
      *(_BYTE *)(a1 + 128) = 1;
      v17 = Crashdump_CommonBufferAcquire(v18, 64, a1 + 136);
      if ( v17 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 16LL) = *(_QWORD *)(a1 + 80) & 0xFFFFFFFFFFFFFFF0uLL | 3;
      }
    }
  }
  return (unsigned int)v17;
}
