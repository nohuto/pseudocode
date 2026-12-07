/*
 * XREFs of GreReinitializeDpiSetting
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     GreReinitializePerUserDpiSetting
 */

__int64 (*__fastcall GreReinitializeDpiSetting(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  *(_DWORD *)(v4 + 1112) = 0;
  *(_DWORD *)(v4 + 1124) = 0;
  return GreReinitializePerUserDpiSetting(v4, v5, v6, v7);
}
