/*
 * XREFs of AlepGetCachedConnectionPolicyUnderLock
 * Callers:
 *     AlepGetCachedConnectionPolicy
 * Callees:
 *     memcmp
 *     WfpHashtableFind
 */

__int64 __fastcall AlepGetCachedConnectionPolicyUnderLock(
        __int64 a1,
        __int16 a2,
        const void *a3,
        __int16 a4,
        ULONG_PTR a5,
        int a6,
        __int64 a7)
{
  __int64 result; // rax
  unsigned int v9; // ebp
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rbx
  size_t v16; // r8
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v18; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  result = 0LL;
  v9 = 0;
  v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 696);
  memset(&Context, 0, sizeof(Context));
  if ( v10 )
  {
    for ( i = WfpHashtableFind(v10, a5, &Context);
          ;
          i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 696), &Context) )
    {
      v15 = i;
      if ( !i )
      {
        break;
      }
      if ( WORD2(i[1].Linkage.Blink) == a2 && HIWORD(i[1].Linkage.Blink) == a4 )
      {
        v16 = 4LL;
        if ( a2 != 2 )
        {
          v16 = 16LL;
        }
        if ( !memcmp(&i[1].Signature, a3, v16) )
        {
          if ( SLODWORD(v15[1].Linkage.Blink) >= a6 )
          {
            v9 = 1;
            if ( a7 )
            {
              if ( ((__int64)v15[2].Linkage.Blink & 1) != 0 )
              {
                *(_QWORD *)(a7 + 256) = v15[1].Linkage.Flink->Flink;
              }
              if ( ((__int64)v15[2].Linkage.Blink & 2) != 0 )
              {
                *(_WORD *)a7 = a2;
                Flink = v15[1].Linkage.Flink;
                if ( a2 == 23 )
                {
                  *(_LIST_ENTRY *)(a7 + 8) = *(_LIST_ENTRY *)&Flink->Blink;
                }
                else
                {
                  *(_DWORD *)(a7 + 4) = Flink->Blink;
                }
              }
              if ( ((__int64)v15[2].Linkage.Blink & 4) != 0 )
              {
                *(_WORD *)(a7 + 128) = a2;
                v18 = v15[1].Linkage.Flink;
                if ( a2 == 23 )
                {
                  *(_LIST_ENTRY *)(a7 + 136) = *(_LIST_ENTRY *)((char *)v18 + 24);
                }
                else
                {
                  *(_DWORD *)(a7 + 132) = v18[1].Blink;
                }
              }
            }
          }
          return v9;
        }
      }
    }
    return v9;
  }
  return result;
}
