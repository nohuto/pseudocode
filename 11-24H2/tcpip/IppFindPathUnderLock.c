/*
 * XREFs of IppFindPathUnderLock @ 0x140022B70
 * Callers:
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 * Callees:
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  _RTL_DYNAMIC_HASH_TABLE *v7; // r15
  size_t v11; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  __int64 v13; // rdi
  int v14; // r8d
  __int64 v15; // r10
  int v16; // r9d
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rax
  int v20; // eax
  bool v21; // zf
  bool v22; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1176);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  memset(&Context, 0, sizeof(Context));
  for ( result = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), a2, &Context);
        result;
        result = RtlGetNextEntryHashTable(v7, &Context) )
  {
    v13 = (__int64)&result[-2];
    if ( memcmp((const void *)result[-2].Signature, a3, v11) )
      continue;
    v14 = *(_DWORD *)(a1 + 20);
    v15 = *(_QWORD *)v13;
    v16 = *(_DWORD *)(v13 + 24);
    v17 = *(_QWORD *)(*(_QWORD *)v13 + 8LL);
    if ( (*(_BYTE *)(v13 + 41) & 1) != 0 )
      continue;
    if ( a6 )
    {
      v22 = a6 == v15;
      goto LABEL_16;
    }
    v18 = *(_BYTE *)(v13 + 40);
    if ( (v18 & 1) != 0 && v14 == v16 )
      continue;
    if ( a5 )
    {
      v21 = a5 == v17;
    }
    else
    {
      if ( (v18 & 2) != 0 && v14 == v16 )
        continue;
      if ( (a4 & 0xFFFFFFF) == 0 )
      {
        if ( (v18 & 4) != 0 && v14 == v16 )
          continue;
        goto LABEL_15;
      }
      v19 = a4 >> 28;
      if ( (unsigned int)v19 <= 1 )
      {
        v20 = *(_DWORD *)(v17 + 8);
      }
      else if ( (unsigned int)v19 >= 0xE )
      {
        v20 = **(_DWORD **)v17;
      }
      else
      {
        v20 = *(_DWORD *)(v17 + 4 * v19 + 768) & 0xFFFFFFF;
      }
      v21 = (a4 & 0xFFFFFFF) == v20;
    }
    if ( !v21 )
      continue;
LABEL_15:
    v22 = (*(_BYTE *)(v15 + 56) & 1) == 0;
LABEL_16:
    if ( v22 )
    {
      if ( v14 == v16
        || a7
        && ((IppValidatePathUnderLock((__int64 *)v13), a4) || (*(_DWORD *)(v13 + 40) & 7) == 0)
        && (a5 || (*(_BYTE *)(v13 + 40) & 3) == 0)
        && (a6 || (*(_BYTE *)(v13 + 40) & 1) == 0) )
      {
        IppReferencePath(v13);
        return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13;
      }
    }
  }
  return result;
}
