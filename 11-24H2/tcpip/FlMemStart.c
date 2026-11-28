/*
 * XREFs of FlMemStart @ 0x1401999D0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

__int64 __fastcall FlMemStart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r8

  FltDlAddressBlockPool = (PVOID)PplCreateLookasideList(
                                   0,
                                   0,
                                   a3,
                                   (POOL_TYPE)512,
                                   0,
                                   0x40uLL,
                                   0x44746C46u,
                                   0,
                                   0x44746C46u);
  if ( FltDlAddressBlockPool
    && (FlpRequestBlockPool = (PVOID)PplCreateLookasideList(
                                       0,
                                       0,
                                       v3,
                                       (POOL_TYPE)512,
                                       0,
                                       0x38uLL,
                                       0x53706C46u,
                                       0,
                                       0x53706C46u)) != 0LL
    && (FlpGroupBlockPool = (PVOID)PplCreateLookasideList(
                                     0,
                                     0,
                                     v4,
                                     (POOL_TYPE)512,
                                     0,
                                     0x48uLL,
                                     0x4D706C46u,
                                     0,
                                     0x4D706C46u)) != 0LL )
  {
    FlStartedModules |= 0x400uLL;
    return 0LL;
  }
  else
  {
    if ( FlpGroupBlockPool )
      PplDestroyLookasideList((char *)FlpGroupBlockPool, 0x4D706C46u);
    if ( FlpRequestBlockPool )
      PplDestroyLookasideList((char *)FlpRequestBlockPool, 0x53706C46u);
    if ( FltDlAddressBlockPool )
      PplDestroyLookasideList((char *)FltDlAddressBlockPool, 0x44746C46u);
    return 3221225626LL;
  }
}
