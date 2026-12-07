/*
 * XREFs of HalPutScatterGatherListV2
 * Callers:
 *     HalPutScatterGatherList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaFlushBuffer
 *     HalpDmaFlushContiguousTransferV2
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaGetAdapterVersion
 *     HalpDmaNextContiguousPiece
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 *     HalpDmaSyncMapBuffers
 *     IoFreeMapRegistersV2
 *     IoFreeMdl
 *     MmUnmapLockedPages
 */

void __fastcall HalPutScatterGatherListV2(__int64 a1, _QWORD *a2, char a3)
{
  _DWORD *v3; // rbx
  __int64 v6; // rbp
  __int64 v7; // rsi
  unsigned int v8; // r12d
  __int64 v9; // r15
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // r13d
  unsigned int v14; // eax
  unsigned int v15; // r12d
  __int64 v16; // r15
  char v17; // r12
  __int64 v18; // rbx
  unsigned int ContiguousPieceV2; // eax
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned __int64 v22; // r9
  int v23; // edx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  struct _MDL *v28; // rdi
  __int64 v29; // rdx
  unsigned int v30; // r12d
  __int64 v31; // rbx
  unsigned int ContiguousPiece; // r8d
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r10
  __int64 v38; // r9
  struct _MDL *Next; // rsi
  size_t v40; // [rsp+20h] [rbp-78h]
  __int64 v41; // [rsp+40h] [rbp-58h]
  _DWORD *v42; // [rsp+48h] [rbp-50h]
  __int64 v43; // [rsp+50h] [rbp-48h]
  __int64 v44; // [rsp+58h] [rbp-40h]
  unsigned int v45; // [rsp+A8h] [rbp+10h]
  unsigned int v46; // [rsp+B8h] [rbp+20h]

  v3 = (_DWORD *)a2[1];
  v42 = v3;
  if ( !v3 )
  {
    ExFreePoolWithTag(a2, 0);
    return;
  }
  if ( v3 != (_DWORD *)1 )
  {
    v6 = *((_QWORD *)v3 + 4);
    v7 = *((_QWORD *)v3 + 1);
    v8 = v3[10];
    v9 = *((_QWORD *)v3 + 3);
    v10 = *(_DWORD *)(v7 + 32) + *(_DWORD *)(v7 + 40) + *(_DWORD *)(v7 + 44) - v6;
    v41 = v9;
    if ( !v8 )
    {
LABEL_36:
      IoFreeMapRegistersV2(a1, *((_QWORD *)v3 + 3), v3[11]);
      v28 = (struct _MDL *)*((_QWORD *)v3 + 2);
      if ( v28 )
      {
        do
        {
          Next = v28->Next;
          if ( (v28->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(v28->MappedSystemVa, v28);
          }
          IoFreeMdl(v28);
          v28 = Next;
        }
        while ( Next );
      }
      if ( (*v3 & 1) == 0 )
      {
        ExFreePoolWithTag(v3, 0);
      }
      return;
    }
    while ( !v10 )
    {
LABEL_34:
      v7 = *(_QWORD *)v7;
      if ( v7 )
      {
        v6 = *(_QWORD *)(v7 + 32) + *(unsigned int *)(v7 + 44);
        v10 = *(_DWORD *)(v7 + 40);
        if ( v8 )
        {
          continue;
        }
      }
      goto LABEL_36;
    }
    v11 = *(_QWORD *)v7;
    v12 = v8;
    v13 = v8;
    if ( v10 <= v8 )
    {
      v12 = v10;
    }
    if ( v11 )
    {
      v13 = v12;
    }
    v14 = v8 - v12;
    v15 = 0;
    if ( v11 )
    {
      v15 = v14;
    }
    v46 = v15;
    if ( a1 && !*(_BYTE *)(a1 + 441) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432));
    }
    if ( !v9 )
    {
      if ( !a3 && !*(_BYTE *)(a1 + 445) )
      {
        HalpDmaFlushBuffer(v11, v7, v6, v13, 0, 0);
      }
      goto LABEL_20;
    }
    if ( !a1 || !*(_BYTE *)(a1 + 442) )
    {
      HalpDmaFlushContiguousTransferV2(a1, v7, v9, v6, v13, a3);
LABEL_20:
      v16 = (v6 & 0xFFF)
          + (*(_QWORD *)(v7 + 8LL * (unsigned int)((unsigned __int64)(v6 - *(_QWORD *)(v7 + 32)) >> 12) + 48) << 12);
      v17 = *(_BYTE *)(a1 + 442);
      v18 = v41;
      do
      {
        if ( v17 )
        {
          if ( *(_DWORD *)(a1 + 156) == 2 )
          {
            ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(a1, v7, v18, v6, a3, v13);
          }
          else
          {
            ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(a1, v7, v18, v6, a3, v13);
          }
          v20 = ContiguousPieceV2;
        }
        else
        {
          v20 = v13;
        }
        v13 -= v20;
        if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
        {
          v23 = 1;
        }
        else
        {
          v23 = HalpCoreDmaAlignment;
          if ( *(_BYTE *)(a1 + 445) )
          {
            v23 = 1;
          }
        }
        v24 = v16 + v21;
        if ( v22 < v24 - 1
          || !a3 && !*(_BYTE *)(a1 + 445) && ((v29 = (unsigned int)(v23 - 1), (v29 & v16) != 0) || (v29 & v24) != 0) )
        {
          v25 = ((v6 & 0xFFF) + (unsigned __int64)v21 + 4095) >> 12;
          if ( (_DWORD)v25 )
          {
            v26 = v41;
            v27 = (unsigned int)v25;
            do
            {
              v26 = *(_QWORD *)(v26 + 8);
              --v27;
            }
            while ( v27 );
            v41 = v26;
            v18 = v26;
          }
        }
        v6 += v21;
        v16 += v21;
      }
      while ( v13 );
      v3 = v42;
      v8 = v46;
      v9 = v41;
      goto LABEL_34;
    }
    if ( a3 )
    {
LABEL_19:
      *(_QWORD *)(v9 + 56) = v9;
      goto LABEL_20;
    }
    v30 = v13;
    *(_QWORD *)(v9 + 56) = v9;
    v31 = v6;
    while ( 1 )
    {
      ContiguousPiece = HalpDmaNextContiguousPiece(a1, v7, v9, v31, 0, v30);
      v43 = v31 & 0xFFF;
      v45 = ContiguousPiece;
      v44 = ContiguousPiece;
      if ( *(_QWORD *)(a1 + 144) < (unsigned __int64)ContiguousPiece
                                 + v43
                                 + (*(_QWORD *)(v7
                                              + 8LL
                                              * (unsigned int)((unsigned __int64)(v31 - *(_QWORD *)(v7 + 32)) >> 12)
                                              + 48) << 12)
                                 - 1 )
      {
        goto LABEL_56;
      }
      if ( *(_BYTE *)(a1 + 445) )
      {
        goto LABEL_61;
      }
      v36 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
      if ( (v36 & v38) != 0 || (v37 & v36) != 0 )
      {
LABEL_56:
        LODWORD(v40) = ContiguousPiece;
        HalpDmaSyncMapBuffers(a1, v7, v31, *(_QWORD *)(v9 + 56), v40, 0, 0, 0);
        v33 = *(_QWORD *)(v9 + 56);
        v34 = (unsigned __int64)(v43 + 4095 + v44) >> 12;
        if ( (_DWORD)v34 )
        {
          v35 = (unsigned int)v34;
          do
          {
            v33 = *(_QWORD *)(v33 + 8);
            --v35;
          }
          while ( v35 );
        }
        *(_QWORD *)(v9 + 56) = v33;
      }
      else
      {
        HalpDmaFlushBuffer(v36, v7, v31, ContiguousPiece, 0, 0);
      }
      ContiguousPiece = v45;
LABEL_61:
      v31 += ContiguousPiece;
      v30 -= ContiguousPiece;
      if ( !v30 )
      {
        goto LABEL_19;
      }
    }
  }
}
