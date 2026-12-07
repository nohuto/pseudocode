/*
 * XREFs of ??$bind@P8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@ZPEAV1@AEBU?$_Ph@$00@std@@AEBU?$_Ph@$01@5@@std@@YA?AV?$_Binder@U_Unforced@std@@P8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@@0@$$QEAP8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z$$QEAPEAV2@AEBU?$_Ph@$00@0@AEBU?$_Ph@$01@0@@Z
 * Callers:
 *     ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 *     ?OnXInputSystemButtonsChanged@GamingOverlayExperienceManager@@AEAAXK_N0@Z
 * Callees:
 *     ??$?0PEAVGamingOverlayExperienceManager@@AEBU?$_Ph@$00@std@@AEBU?$_Ph@$01@2@$0A@@?$tuple@PEAVGamingOverlayExperienceManager@@U?$_Ph@$00@std@@U?$_Ph@$01@3@@std@@QEAA@$$QEAPEAVGamingOverlayExperienceManager@@AEBU?$_Ph@$00@1@AEBU?$_Ph@$01@1@@Z
 */

__int64 __fastcall std::bind<void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>(
        _OWORD *a1,
        _OWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r9

  *a1 = *a2;
  std::tuple<GamingOverlayExperienceManager *,std::_Ph<1>,std::_Ph<2>>::tuple<GamingOverlayExperienceManager *,std::_Ph<1>,std::_Ph<2>>(
    (__int64)(a1 + 1),
    a3);
  return v3;
}
