/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180016CC8
 * Callers:
 *     _CServiceModule::MonitorThreadProc_::_1_::dtor$24 @ 0x180038600 (_CServiceModule--MonitorThreadProc_--_1_--dtor$24.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$4 @ 0x180038983 (_CServiceModule--ServiceMainBegin_--_1_--dtor$4.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$5 @ 0x180038995 (_CServiceModule--ServiceMainBegin_--_1_--dtor$5.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x180038A12 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _IsHidGamepadPresent_::_1_::dtor$0 @ 0x180038A36 (_IsHidGamepadPresent_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x180038CD8 (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x180038CEA (_CPenSession--Initialize_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
