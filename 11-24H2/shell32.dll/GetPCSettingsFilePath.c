/*
 * XREFs of ?GetPCSettingsFilePath@@YAJPEAGI@Z
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall GetPCSettingsFilePath(LPWSTR lpDst)
{
  memset_0(lpDst, 0, 0x208uLL);
  return ExpandEnvironmentStringsW(L"%WinDir%\\immersivecontrolpanel\\settings", lpDst, 0x104u) - 1 > 0x103
       ? 0x8007007A
       : 0;
}
