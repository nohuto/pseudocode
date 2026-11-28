/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x1800155E0
 * Callers:
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x180036C00 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$1 @ 0x180036C20 (_StringAce--Allow_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$3 @ 0x18003729D (_CServiceModule--ServiceMainBegin_--_1_--dtor$3.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$0 @ 0x180037306 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x180037576 (_CPenSession--Initialize_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
