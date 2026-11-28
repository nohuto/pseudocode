/*
 * XREFs of SHRegGetUSDWORDW @ 0x1800B2EF4
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18000D590 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B2CF0 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x1800C675C (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     _anonymous_namespace_::GetTransitionAnimationDuration @ 0x1800DF668 (_anonymous_namespace_--GetTransitionAnimationDuration.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800E0390 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180146E6C (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1801D74A0 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x18022FA8C (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180370038 (-AttemptPrependRoots@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(LPCWSTR lpSubKey, LPCWSTR lpValue, unsigned int a3)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  bool v9; // sf
  unsigned int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
    v7 = 1;
  if ( !v7 )
    return pvData;
  pcbData = 4;
  v8 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v9 = v8 < 0;
  if ( v8 > 0 )
    v9 = 1;
  if ( !v9 )
    return pvData;
  return a3;
}
