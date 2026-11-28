/*
 * XREFs of ?Register@DevicesUIError@@SAJXZ @ 0x180303FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18030350C (-Register@-$ClassInfo@VDevicesUIError@@VFlowUIBase@@V-$StandardCreator@VDevicesUIError@@@DirectU.c)
 */

__int64 __fastcall DevicesUIError::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<DevicesUIError,FlowUIBase,DirectUI::StandardCreator<DevicesUIError>>::Register(a1, a2, a3);
}
