/*
 * XREFs of ?AssertWithMsg@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1802E7AA4
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$40 @ 0x180369D4F (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$40.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$41 @ 0x180369E35 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$41.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$42 @ 0x180369F1B (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$42.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$43 @ 0x18036A001 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$43.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$44 @ 0x18036A0E7 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$44.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$45 @ 0x18036A1CD (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$45.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$46 @ 0x18036A2AD (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$46.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$47 @ 0x18036A38D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$47.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$48 @ 0x18036A46D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$48.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$49 @ 0x18036A54D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$49.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$50 @ 0x18036A62D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$50.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$51 @ 0x18036A70D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$51.c)
 * Callees:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18015AAA8 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V-$basic_string_view@DU-$char_tr.c)
 */

char __fastcall Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg(
        std::_Mutex_base *a1,
        int a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v5[2]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v5 = *a4;
  return Microsoft::Diagnostics::TelemetryAssert::AssertWorker(a1, retaddr, 1, a2, 0, v5);
}
