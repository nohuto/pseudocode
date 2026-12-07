/*
 * XREFs of MdlInvariantPreProcessing1
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExAllocatePool2
 *     MdlInvariantFindMdlInfo
 *     MmMapLockedPagesSpecifyCache
 *     MmMdlPageContentsState
 *     RtlpComputeCrcInternal
 */

int __fastcall MdlInvariantPreProcessing1(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 Pool2; // rax
  __int64 v4; // r15
  struct _MDL *v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  _QWORD *MdlInfo; // rbx
  __int64 v12; // r11
  char v13; // al
  ULONG_PTR v14; // r9
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int i; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rdx
  ULONG_PTR v24; // rdx
  ULONG_PTR v25; // r8
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int128 v29; // [rsp+40h] [rbp-38h]
  __int128 v30; // [rsp+50h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  Pool2 = (unsigned __int64)&retaddr;
  v4 = *(_QWORD *)(a1 + 168);
  *(_WORD *)((char *)&v30 + 13) = 0;
  HIBYTE(v30) = 0;
  v8 = *(struct _MDL **)(v4 + 8);
  if ( v8->Next )
  {
    return Pool2;
  }
  LODWORD(Pool2) = KeGetCurrentIrql();
  if ( (unsigned __int8)Pool2 < 2u && v8->ByteCount == -1 )
  {
    return Pool2;
  }
  LODWORD(Pool2) = MmMdlPageContentsState(v8, MmMdlPageContentsQuery);
  if ( (_DWORD)Pool2 != 1 )
  {
    return Pool2;
  }
  Pool2 = *(_QWORD *)(a1 + 168);
  v9 = *(_QWORD *)(Pool2 + 8);
  if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
  {
    v10 = *(_QWORD *)(v9 + 24);
  }
  else
  {
    Pool2 = (unsigned __int64)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000020u);
    v10 = Pool2;
  }
  if ( !v10 )
  {
    return Pool2;
  }
  MdlInfo = MdlInvariantFindMdlInfo(a2, *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL));
  if ( MdlInfo )
  {
    v13 = *(_BYTE *)(v12 + 67);
    if ( v13 == *(_BYTE *)(v12 + 66) || *((_BYTE *)MdlInfo + 28) == v13 )
    {
      *(_OWORD *)MdlInfo = 0LL;
      *((_OWORD *)MdlInfo + 1) = 0LL;
      MdlInfo = 0LL;
      *(_QWORD *)(*(_QWORD *)(a2 + 224) + 16LL) = 0LL;
    }
  }
  v14 = *(_QWORD *)(a1 + 168);
  v15 = *(_QWORD *)(v14 + 8);
  if ( MdlInfo )
  {
    v21 = *((unsigned int *)MdlInfo + 6);
    Pool2 = *(unsigned int *)(v15 + 40);
    if ( (_DWORD)v21 == (_DWORD)Pool2 )
    {
      v23 = Pool2;
    }
    else
    {
      v22 = MdlInfo[2];
      if ( v10 < v22 || (v23 = (unsigned int)Pool2, Pool2 += v10, Pool2 > v22 + v21) )
      {
        v24 = 4112LL;
        v25 = *(_QWORD *)(a3 + 40);
        v26 = *(_QWORD *)(*(_QWORD *)(v25 + 8) + 24LL);
        if ( *(_BYTE *)a3 != 4 )
        {
LABEL_35:
          v24 = 4113LL;
          goto LABEL_36;
        }
        goto LABEL_36;
      }
    }
    if ( (MmVerifierData & 0x4000) == 0 )
    {
      return Pool2;
    }
    Pool2 = RtlpComputeCrcInternal(v10, v23, 0LL, (__int64)&Crc64Ctrl);
    v27 = Pool2;
    if ( MdlInfo[1] == Pool2 )
    {
      return Pool2;
    }
    if ( *(_BYTE *)a3 != 4 )
    {
      LODWORD(Pool2) = *(_DWORD *)(a3 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 184) + 8LL) != (_DWORD)Pool2 )
      {
        MdlInfo[1] = v27;
        return Pool2;
      }
      v25 = *(_QWORD *)(a3 + 40);
      v14 = *(_QWORD *)(a1 + 168);
      v26 = *(_QWORD *)(*(_QWORD *)(v25 + 8) + 24LL);
      goto LABEL_35;
    }
    v25 = *(_QWORD *)(a3 + 40);
    v24 = 4112LL;
    v14 = *(_QWORD *)(a1 + 168);
    v26 = *(_QWORD *)(*(_QWORD *)(v25 + 8) + 24LL);
LABEL_36:
    LODWORD(Pool2) = CarReportRuleViolationFromNt(0xC4u, v24, v25, v14, v10, 14, v26);
    return Pool2;
  }
  v16 = RtlpComputeCrcInternal(v10, *(unsigned int *)(v15 + 40), 0LL, (__int64)&Crc64Ctrl);
  v17 = *(_QWORD *)(a1 + 168);
  *((_QWORD *)&v29 + 1) = v16;
  *(_QWORD *)&v30 = v10;
  *(_QWORD *)&v29 = *(_QWORD *)(v17 + 8);
  DWORD2(v30) = *(_DWORD *)(v29 + 40);
  BYTE12(v30) = *(_BYTE *)(v17 + 67);
  Pool2 = *(_QWORD *)(a2 + 224);
  if ( !Pool2 )
  {
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'mdlV');
    if ( !Pool2 )
    {
      return Pool2;
    }
    *(_DWORD *)Pool2 = 2;
    *(_QWORD *)(Pool2 + 8) = Pool2 + 24;
    *(_QWORD *)(a2 + 224) = Pool2;
  }
  for ( i = 0; i < *(_DWORD *)Pool2; ++i )
  {
    v19 = *(_QWORD *)(Pool2 + 8);
    v20 = 32LL * i;
    if ( !*(_QWORD *)(v20 + v19) )
    {
      *(_OWORD *)(v20 + v19) = v29;
      *(_OWORD *)(v20 + v19 + 16) = v30;
      return Pool2;
    }
  }
  return Pool2;
}
