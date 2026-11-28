/*
 * XREFs of ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x180127DBC
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::CreateCacheMapIfNeeded(Common *this)
{
  PRTL_AVL_TABLE v1; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PRTL_AVL_TABLE Table; // [rsp+40h] [rbp+8h] BYREF

  if ( ::Table )
    return 0LL;
  Table = 0LL;
  Common::GlobalHeap::Alloc(0x78uLL, (void **)&Table);
  v1 = Table;
  if ( Table )
  {
    Table[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    v1[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    RtlInitializeGenericTableAvl(
      v1,
      Common::GenericMapCaseInsensitiveCompare,
      Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate,
      Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapFree,
      0LL);
    ::Table = v1;
    return 0LL;
  }
  ::Table = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B,
    (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
