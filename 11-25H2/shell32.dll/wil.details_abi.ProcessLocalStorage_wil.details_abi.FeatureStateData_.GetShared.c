/*
 * XREFs of ?GetShared@?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAVFeatureStateData@23@XZ
 * Callers:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::GetShared(__int64 *a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1[1] )
  {
    v3 = 0LL;
    if ( wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
           *a1,
           (unsigned __int64 *)&v3) >= 0
      && !a1[1] )
    {
      a1[1] = v3;
    }
  }
  return (a1[1] + 32) & -(__int64)(a1[1] != 0);
}
