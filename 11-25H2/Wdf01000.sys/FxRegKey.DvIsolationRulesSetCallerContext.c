/*
 * XREFs of ?DvIsolationRulesSetCallerContext@FxRegKey@@SAEPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 * Callers:
 *     ?CreateWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KKPEAKPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?OpenWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_
 */

char __fastcall FxRegKey::DvIsolationRulesSetCallerContext(_FX_DRIVER_GLOBALS *pFxDriverGlobals, void *CallerAddress)
{
  __int64 (__fastcall *v3)(void *, _QWORD); // rax
  char v4; // bl

  if ( !unk_1400C7EA0 )
  {
    return 0;
  }
  v3 = *(__int64 (__fastcall **)(void *, _QWORD))(unk_1400C7EA0 + 8LL);
  if ( !v3 )
  {
    return 0;
  }
  v4 = v3(CallerAddress, 0LL);
  if ( !v4 )
  {
    WPP_IFR_SF_(pFxDriverGlobals, 3u, 0x11u, 0xAu, WPP_FxRegKeyKM_cpp_Traceguids);
  }
  return v4;
}
