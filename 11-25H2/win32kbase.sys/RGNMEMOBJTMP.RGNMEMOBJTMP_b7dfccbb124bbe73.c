/*
 * XREFs of ??0RGNMEMOBJTMP@@QEAA@K@Z
 * Callers:
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@AEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     GreCombineRgn
 *     GreIntersectVisRect
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 */

RGNMEMOBJTMP *__fastcall RGNMEMOBJTMP::RGNMEMOBJTMP(RGNMEMOBJTMP *this, __int64 a2, __int64 a3, __int64 a4)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize(this, a2, a3, a4);
  RGNMEMOBJ::vPushThreadGuardedObject(this);
  return this;
}
