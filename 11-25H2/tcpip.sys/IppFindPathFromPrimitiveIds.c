/*
 * XREFs of IppFindPathFromPrimitiveIds
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface
 * Callees:
 *     _IppReferencePath
 *     memcmp
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall IppFindPathFromPrimitiveIds(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        void *Buf1,
        unsigned int a6)
{
  __int64 v6; // rsi
  const void *v10; // r14
  size_t v11; // r13
  unsigned int v12; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  void *v14; // rbp
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rax
  int v19; // eax
  bool v20; // zf
  bool v22; // zf
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-50h] BYREF
  KIRQL v27; // [rsp+80h] [rbp+8h] BYREF
  const void *v28; // [rsp+88h] [rbp+10h]

  v28 = (const void *)a2;
  v6 = 0LL;
  v27 = 0;
  v25 = 0;
  v10 = (const void *)a2;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v11);
  memset(&Context, 0, sizeof(Context));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 832), &v25, &v27);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), v12 | 0x80000000LL, &Context);
  v14 = Buf1;
  while ( NextEntryHashTable )
  {
    v15 = (__int64)&NextEntryHashTable[-2];
    if ( *(_DWORD *)(a1 + 20) == LODWORD(NextEntryHashTable[-1].Linkage.Flink)
      && !memcmp(*(const void **)(v15 + 16), v10, v11) )
    {
      v16 = *(_QWORD *)v15;
      v17 = *(_QWORD *)(*(_QWORD *)v15 + 8LL);
      if ( (*(_BYTE *)(v15 + 41) & 1) == 0 )
      {
        if ( a4 )
        {
          if ( a4 == *(_DWORD *)(v17 + 8) )
          {
            goto LABEL_8;
          }
        }
        else if ( (*(_BYTE *)(v15 + 40) & 2) == 0 || v14 )
        {
LABEL_8:
          if ( (a3 & 0xFFFFFFF) != 0 )
          {
            v18 = a3 >> 28;
            if ( (unsigned int)v18 <= 1 )
            {
              v19 = *(_DWORD *)(v17 + 8);
            }
            else if ( (unsigned int)v18 >= 0xE )
            {
              v19 = **(_DWORD **)v17;
            }
            else
            {
              v19 = *(_DWORD *)(v17 + 4 * v18 + 768) & 0xFFFFFFF;
            }
            v20 = (a3 & 0xFFFFFFF) == v19;
          }
          else
          {
            v20 = (*(_BYTE *)(v15 + 40) & 4) == 0;
          }
          if ( v20 )
          {
            if ( v14 )
            {
              if ( !memcmp(v14, **(const void ***)(v16 + 16), v11) )
              {
                if ( (a6 & 0xFFFFFFF) == 0 )
                {
                  goto LABEL_17;
                }
                v23 = a6 >> 28;
                if ( (unsigned int)v23 > 1 )
                {
                  if ( (unsigned int)v23 < 0xE )
                  {
                    v24 = *(_DWORD *)(v17 + 4 * v23 + 768) & 0xFFFFFFF;
                  }
                  else
                  {
                    v24 = **(_DWORD **)v17;
                  }
                }
                else
                {
                  v24 = *(_DWORD *)(v17 + 8);
                }
                v22 = (a6 & 0xFFFFFFF) == v24;
LABEL_26:
                if ( v22 )
                {
LABEL_17:
                  IppReferencePath(v15);
                  v6 = v15;
                  break;
                }
              }
            }
            else if ( (*(_BYTE *)(v15 + 40) & 1) == 0 )
            {
              v22 = (*(_BYTE *)(v16 + 56) & 1) == 0;
              goto LABEL_26;
            }
          }
        }
      }
      v10 = v28;
    }
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), &Context);
  }
  RtlReleaseScalableReadLock(a1 + 832, v25, v27);
  return v6;
}
