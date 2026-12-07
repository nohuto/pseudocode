/*
 * XREFs of NtfsDecryptBuffers
 * Callers:
 *     NtfsFinishBuffers
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     NtfsMapUserBufferNoRaise
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 */

void __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v7; // r10
  __int64 v8; // r12
  unsigned int v9; // ebx
  char v10; // r11
  char *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rax
  ULONG v14; // edx
  char *v15; // r10
  unsigned int v16; // r12d
  signed __int64 v17; // rax
  __int64 v18; // r8
  int v19; // r9d
  int v20; // ecx
  signed __int64 v21; // rdx
  signed __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // [rsp+40h] [rbp-D8h]
  signed __int64 v25; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-C0h]
  __int64 v27; // [rsp+60h] [rbp-B8h]
  char *v28; // [rsp+68h] [rbp-B0h]
  __int64 v29; // [rsp+70h] [rbp-A8h]
  __int64 v30; // [rsp+78h] [rbp-A0h]
  _MDL *v31; // [rsp+80h] [rbp-98h]
  _MDL v32; // [rsp+90h] [rbp-88h] BYREF
  __int128 v33; // [rsp+C0h] [rbp-58h]

  v29 = a4;
  v7 = a2;
  v27 = a2;
  v8 = *(_QWORD *)(a3 + 192);
  v26 = v8;
  v30 = v8;
  v9 = 0;
  memset(&v32.MdlFlags + 1, 0, 28);
  v33 = 0LL;
  v31 = &v32;
  v10 = 0;
  v24 = 0;
  v32.Next = 0LL;
  *(_DWORD *)&v32.Size = 64;
  *(_QWORD *)&v32.ByteCount = 0x2000LL;
  v11 = *(char **)(a6 + 32);
  v28 = v11;
  if ( !v11 )
  {
    v11 = (char *)NtfsMapUserBufferNoRaise(a2, 16);
    v28 = v11;
    v7 = v27;
    v10 = 0;
  }
LABEL_3:
  if ( v9 < a5 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * v9 + 4);
    while ( 1 )
    {
      if ( !v12 )
      {
        ++v9;
        goto LABEL_3;
      }
      v13 = *(_QWORD *)(a6 + 80);
      if ( v11 )
      {
        v15 = &v11[*(unsigned int *)(v13 + 16LL * v9)];
        v16 = v12;
      }
      else
      {
        v14 = v12;
        if ( v12 > 0x1000 )
        {
          v14 = 4096;
        }
        v15 = (char *)NtfsReservedMapBuffer(
                        v8 + 5384,
                        *(_MDL **)(v7 + 8),
                        &v32,
                        *(_DWORD *)(v13 + 16LL * v9) + *(_DWORD *)(v13 + 16LL * v9 + 4) - v12,
                        v14);
        v10 = 1;
        v24 = 1;
        v16 = v12;
        if ( v12 > 0x1000 )
        {
          v16 = 4096;
        }
      }
      v17 = *(unsigned int *)(*(_QWORD *)(a6 + 80) + 16LL * v9 + 4)
          + (unsigned __int64)(unsigned int)(*(_DWORD *)(*(_QWORD *)(a6 + 80) + 16LL * v9) - **(_DWORD **)(a6 + 80))
          - v12
          + v29;
      v25 = v17;
      v18 = v16;
      v19 = 0;
      v20 = *(_DWORD *)(a3 + 200);
      if ( (v20 & 0x2000000) != 0 )
      {
        v21 = *(_QWORD *)(a3 + 632);
        if ( v17 >= v21 )
        {
          goto LABEL_23;
        }
        if ( v17 + v16 > v21 )
        {
          v18 = (unsigned int)(v21 - v17);
        }
      }
      else if ( (v20 & 0x4000000) != 0 )
      {
        v22 = *(_QWORD *)(a3 + 632);
        if ( v17 + v16 <= v22 )
        {
          goto LABEL_23;
        }
        if ( v17 < v22 )
        {
          v19 = v22 - v17;
          v25 = *(_QWORD *)(a3 + 632);
          v18 = (unsigned int)v17 + v16 - (_DWORD)v22;
        }
      }
      if ( (_DWORD)v18 )
      {
        ((void (__fastcall *)(char *, signed __int64 *, __int64, _QWORD))qword_140099A40)(
          &v15[v19],
          &v25,
          v18,
          *(_QWORD *)(a3 + 504));
        v10 = v24;
      }
LABEL_23:
      if ( v10 )
      {
        NtfsReservedUnmapBuffer(v26 + 5384, (__int64)&v32);
        v10 = 0;
        v24 = 0;
      }
      v12 -= v16;
      v8 = v26;
      v7 = v27;
      v11 = v28;
    }
  }
  KeFlushIoBuffers(*(PMDL *)(v7 + 8), 1u, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
  {
    McTemplateK0ixqzr2_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      &EFS_LEGACY_READ_FILE,
      v23,
      *(_QWORD *)(v8 + 440),
      *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL));
  }
}
