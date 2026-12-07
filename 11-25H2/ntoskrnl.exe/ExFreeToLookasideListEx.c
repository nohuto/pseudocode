/*
 * XREFs of ExFreeToLookasideListEx
 * Callers:
 *     CcFreePrivateCacheMapIgnoreNull
 *     CcFreeSharedCacheMapIgnoreNull
 *     CmpBounceContextCleanup
 *     CmpDecommisssionKcb
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpFreeKeyControlBlock
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryValueKey
 *     VmAccessFault
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall ExFreeToLookasideListEx(PLOOKASIDE_LIST_EX Lookaside, PVOID Entry)
{
  _SLIST_ENTRY *v3; // rdi
  ULONG_PTR v4; // rcx
  void *v5; // rcx
  size_t v6; // r8

  ++Lookaside->L.TotalFrees;
  v3 = (_SLIST_ENTRY *)Entry;
  if ( LOWORD(Lookaside->L.ListHead.Alignment) >= Lookaside->L.Depth )
  {
    ++Lookaside->L.FreeMisses;
    guard_dispatch_icall_no_overrides((__int64)Entry, Lookaside);
  }
  else
  {
    if ( (void (__stdcall *)(PPRIVILEGE_SET))Lookaside->L.FreeEx == CmSiFreeMemory )
    {
      v4 = (ULONG_PTR)Entry + 8;
      if ( byte_140FCFC68 )
      {
        if ( v4 < 0xFFFF800000000000uLL )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v4, 0LL);
        }
        if ( (v4 & 7) != 0 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v4, 8uLL);
        }
        if ( (char *)Entry + Lookaside->L.Size < (char *)Entry + 8 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v4, Lookaside->L.Size - 8LL);
        }
        v5 = (void *)(KasaniShadow + (((unsigned __int64)Entry + 0x800000000008LL) >> 3));
        v6 = (Lookaside->L.Size - 8LL - (unsigned __int64)(((unsigned __int8)Lookaside->L.Size - 9) & 7) + 7) >> 3;
        if ( v6 )
        {
          LOBYTE(Entry) = -116;
          memset_0(v5, (int)Entry, v6);
        }
      }
    }
    RtlpInterlockedPushEntrySList(&Lookaside->L.ListHead, v3);
  }
}
