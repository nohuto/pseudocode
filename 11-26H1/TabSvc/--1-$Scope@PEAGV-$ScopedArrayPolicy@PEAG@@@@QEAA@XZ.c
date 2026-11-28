/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x1800155B8
 * Callers:
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$4 @ 0x1800372AF (_CServiceModule--ServiceMainBegin_--_1_--dtor$4.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$5 @ 0x1800372C1 (_CServiceModule--ServiceMainBegin_--_1_--dtor$5.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x180037318 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x18003733C (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x180037588 (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x18003759A (_CPenSession--Initialize_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1,
        unsigned __int64 a2)
{
  operator delete(*a1, a2);
}
