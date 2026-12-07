/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$25
 *     _CPenSession::Initialize_::_1_::dtor$26
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$4
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$5
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete(*a1);
}
