/*
 * XREFs of IopLiveDumpBufferDumpData
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 * Callees:
 *     IopLiveDumpGetCapturePages
 *     IopLiveDumpIsChunkInIOSpace
 *     IopLiveDumpIsChunkInIOSpaceBuffer
 *     IopLiveDumpShouldCheckChunkCRC
 *     IopLiveDumpTraceEventGeneric
 *     MmMapMemoryDumpMdlEx
 *     MmProtectMdlSystemAddress
 *     RtlpComputeCrcInternal
 */

char __fastcall IopLiveDumpBufferDumpData(__int64 *a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  _QWORD *v6; // r13
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  const wchar_t *v11; // rsi
  unsigned int v12; // r12d
  PFN_NUMBER v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // r14
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rcx
  _DWORD *v21; // rdi
  _DWORD *v22; // r8
  _DWORD *v23; // rsi
  unsigned int v24; // edi
  unsigned __int64 v25; // r15
  unsigned __int64 *v26; // rcx
  int IsChunkInIOSpace; // eax
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  struct _MDL *v30; // rsi
  struct _MDL *Next; // rdi
  unsigned __int64 v33; // [rsp+40h] [rbp-38h] BYREF
  _DWORD *v34; // [rsp+48h] [rbp-30h]
  __int64 v35; // [rsp+50h] [rbp-28h]
  __int64 v36; // [rsp+58h] [rbp-20h]
  unsigned __int64 v37; // [rsp+60h] [rbp-18h]
  __int64 v38; // [rsp+68h] [rbp-10h]
  const wchar_t *v39; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int *v40; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v41; // [rsp+D0h] [rbp+58h] BYREF
  const wchar_t *v42; // [rsp+D8h] [rbp+60h] BYREF

  v40 = a2;
  v4 = *a1;
  v33 = 0LL;
  LODWORD(v39) = 0;
  v36 = v4;
  v6 = (_QWORD *)(v4 + 680);
  if ( (*(_DWORD *)(v4 + 80) & 0x20000) != 0 )
  {
    v7 = *a2;
    v42 = L"ProcessorNumber";
    v41 = v7;
    IopLiveDumpTraceEventGeneric(L"IopLiveDumpBufferDumpDataEntry", 1u, &v42, &v41);
  }
  v8 = *a2;
  if ( *a2 < *(_DWORD *)(v4 + 888) && v8 < *(_DWORD *)(v4 + 1112) )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v4 + 1120) + 8LL * v8);
    v10 = *(_QWORD *)(v4 + 896) + 16LL * v8;
    v38 = v9;
    v35 = v10;
    v11 = (const wchar_t *)(*(_QWORD *)(v10 + 8) + 48LL);
    v42 = v11;
LABEL_28:
    v26 = (unsigned __int64 *)(v4 + 544);
    v24 = 0;
    while ( 1 )
    {
      LOBYTE(v8) = IopLiveDumpGetCapturePages(
                     v26,
                     (__int64)v6,
                     v9,
                     a4,
                     (unsigned int *)&v39,
                     (__int64 *)&v33,
                     (*(_DWORD *)(v4 + 80) & 0x20000) != 0);
      v12 = (unsigned int)v39;
      if ( !(_DWORD)v39 )
      {
        break;
      }
      LODWORD(v13) = 0;
      v14 = v6[9];
      v15 = (_QWORD *)v9;
      v16 = v35;
      v37 = v33;
      LODWORD(v41) = 0;
      v34 = *(_DWORD **)(v14 + 8 * v33);
      do
      {
        v17 = (unsigned int)v13;
        v13 = (unsigned int)(v13 + 1);
        *(_QWORD *)&v11[4 * v17] = *v15;
        if ( (_DWORD)v13 == 16 || v24 == v12 - 1 )
        {
          v18 = *(_QWORD *)(v16 + 8);
          v19 = (unsigned int)((_DWORD)v13 << 12);
          *(_QWORD *)v18 = 0LL;
          *(_WORD *)(v18 + 10) = 0;
          *(_QWORD *)(v18 + 32) = 0LL;
          *(_QWORD *)(v18 + 40) = (unsigned int)v19;
          *(_WORD *)(v18 + 8) = 8 * ((v19 >> 12) + 6);
          MmMapMemoryDumpMdlEx(*(PVOID *)v16, v13, *(PMDL *)(v16 + 8), 0);
          LODWORD(v13) = 0;
          v20 = (unsigned __int64)(unsigned int)v19 >> 2;
          v21 = v34;
          v22 = (_DWORD *)((char *)v34 + v19);
          v23 = *(_DWORD **)(*(_QWORD *)(v16 + 8) + 24LL);
          while ( v20 )
          {
            *v21++ = *v23++;
            --v20;
          }
          v24 = v41;
          v11 = v42;
          v34 = v22;
        }
        ++v24;
        ++v15;
        LODWORD(v41) = v24;
      }
      while ( v24 < v12 );
      v4 = v36;
      v25 = v37;
      v9 = v38;
      v6 = (_QWORD *)(v36 + 680);
      v24 = 0;
      if ( IopLiveDumpShouldCheckChunkCRC(v36 + 680, v37) )
      {
        *(_QWORD *)(v6[25] + 8 * v25) = RtlpComputeCrcInternal(
                                          *(_QWORD *)(v6[9] + 8 * v25),
                                          v12 << 12,
                                          0LL,
                                          (__int64)&Crc64Ctrl);
      }
      v26 = (unsigned __int64 *)(v4 + 544);
      if ( (*(_DWORD *)(v4 + 80) & 0x80000) != 0 )
      {
        IsChunkInIOSpace = IopLiveDumpIsChunkInIOSpace((__int64)v6, v25);
        v26 = (unsigned __int64 *)(v4 + 544);
        if ( IsChunkInIOSpace )
        {
          if ( (unsigned int)IopLiveDumpIsChunkInIOSpaceBuffer(v6 + 20, v28) )
          {
            v30 = (struct _MDL *)v6[22];
          }
          else
          {
            if ( !(unsigned int)IopLiveDumpIsChunkInIOSpaceBuffer(v6 + 15, v29) )
            {
              NT_ASSERT("Unknown IOSpace Type!");
            }
            v30 = (struct _MDL *)v6[17];
          }
          v26 = (unsigned __int64 *)(v4 + 544);
          if ( v30 )
          {
            for ( ; v25; --v25 )
            {
              v30 = v30->Next;
            }
            Next = v30->Next;
            v30->Next = 0LL;
            MmProtectMdlSystemAddress(v30, 2u);
            v30->Next = Next;
            v11 = v42;
            goto LABEL_28;
          }
          v11 = v42;
        }
      }
    }
    if ( (*(_DWORD *)(v4 + 80) & 0x20000) != 0 )
    {
      v39 = L"ProcessorNumber";
      v40 = (unsigned int *)*v40;
      LOBYTE(v8) = IopLiveDumpTraceEventGeneric(L"IopLiveDumpBufferDumpDataExit", 1u, &v39, (__int64 *)&v40);
    }
  }
  return v8;
}
