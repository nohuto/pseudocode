/*
 * XREFs of IppFindPathFromPrimitiveIds @ 0x14004A430
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x140049F80 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppFindPathFromPrimitiveIds(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        int a4,
        void *Buf1,
        unsigned int a6)
{
  __int64 v6; // rsi
  const void *v10; // r14
  size_t v11; // r13
  unsigned int v12; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rax
  int v19; // eax
  bool v20; // zf
  bool v22; // zf
  __int64 v23; // rax
  int v24; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-50h] BYREF

  v6 = 0LL;
  v10 = a2;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v11);
  memset(&Context, 0, sizeof(Context));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 832));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), v12 | 0x80000000LL, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), &Context) )
  {
    v15 = (__int64)&i[-2];
    if ( *(_DWORD *)(a1 + 20) == LODWORD(i[-1].Linkage.Flink) && !memcmp(*(const void **)(v15 + 16), v10, v11) )
    {
      v16 = *(_QWORD *)v15;
      v17 = *(_QWORD *)(*(_QWORD *)v15 + 8LL);
      if ( (*(_BYTE *)(v15 + 41) & 1) == 0 )
      {
        if ( a4 )
        {
          if ( a4 == *(_DWORD *)(v17 + 8) )
            goto LABEL_8;
        }
        else if ( (*(_BYTE *)(v15 + 40) & 2) == 0 || Buf1 )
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
            if ( Buf1 )
            {
              if ( !memcmp(Buf1, **(const void ***)(v16 + 16), v11) )
              {
                if ( (a6 & 0xFFFFFFF) == 0 )
                  goto LABEL_17;
                v23 = a6 >> 28;
                if ( (unsigned int)v23 > 1 )
                {
                  if ( (unsigned int)v23 < 0xE )
                    v24 = *(_DWORD *)(v17 + 4 * v23 + 768) & 0xFFFFFFF;
                  else
                    v24 = **(_DWORD **)v17;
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
      v10 = a2;
      continue;
    }
  }
  LOBYTE(v14) = 0;
  RtlReleaseScalableReadLock(a1 + 832, 0LL, v14);
  return v6;
}
