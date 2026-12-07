/*
 * XREFs of ?Register@DeviceHierarchy@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 __fastcall DeviceHierarchy::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI *a3)
{
  return DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::Register(
           a1,
           a2,
           a3);
}
