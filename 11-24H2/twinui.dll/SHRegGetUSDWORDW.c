/*
 * XREFs of SHRegGetUSDWORDW
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ
 *     ?v_Initialize@CTitleBarInvoker@@MEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetUSDWORDW(LPCWSTR lpSubKey, LPCWSTR lpValue, unsigned int a3)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  bool v9; // sf
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10u, 0LL, &pvData, pcbData);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v7 = 1;
  }
  if ( !v7 )
  {
    return pvData;
  }
  pcbData[0] = 4;
  v8 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, pcbData);
  v9 = v8 < 0;
  if ( v8 > 0 )
  {
    v9 = 1;
  }
  if ( !v9 )
  {
    return pvData;
  }
  return a3;
}
