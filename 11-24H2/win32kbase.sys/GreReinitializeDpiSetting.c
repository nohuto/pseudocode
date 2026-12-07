/*
 * XREFs of GreReinitializeDpiSetting
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     GreReinitializePerUserDpiSetting
 */

__int64 (*__fastcall GreReinitializeDpiSetting(__int64 a1))(void)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  *(_DWORD *)(v1 + 1112) = 0;
  *(_DWORD *)(v1 + 1124) = 0;
  return GreReinitializePerUserDpiSetting(v1);
}
