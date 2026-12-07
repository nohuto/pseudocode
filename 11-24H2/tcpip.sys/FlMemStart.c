/*
 * XREFs of FlMemStart
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 */

__int64 __fastcall FlMemStart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r8

  FltDlAddressBlockPool = PplCreateLookasideList(0LL, 0LL, a3, NonPagedPoolNx, 0, 0x40uLL, 0x44746C46u, 0, 'DtlF');
  if ( FltDlAddressBlockPool
    && (FlpRequestBlockPool = PplCreateLookasideList(0LL, 0LL, v3, NonPagedPoolNx, 0, 0x38uLL, 0x53706C46u, 0, 'SplF')) != 0LL
    && (FlpGroupBlockPool = PplCreateLookasideList(0LL, 0LL, v4, NonPagedPoolNx, 0, 0x48uLL, 0x4D706C46u, 0, 'MplF')) != 0LL )
  {
    FlStartedModules |= 0x400uLL;
    return 0LL;
  }
  else
  {
    if ( FlpGroupBlockPool )
    {
      PplDestroyLookasideList((char *)FlpGroupBlockPool, 'MplF');
    }
    if ( FlpRequestBlockPool )
    {
      PplDestroyLookasideList((char *)FlpRequestBlockPool, 'SplF');
    }
    if ( FltDlAddressBlockPool )
    {
      PplDestroyLookasideList((char *)FltDlAddressBlockPool, 'DtlF');
    }
    return 3221225626LL;
  }
}
