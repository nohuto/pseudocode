/*
 * XREFs of ??0RGNMEMOBJTMP@@QEAA@XZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     EngUpdateDeviceSurface
 *     GreIntersectVisRect
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 */

RGNMEMOBJTMP *__fastcall RGNMEMOBJTMP::RGNMEMOBJTMP(RGNMEMOBJTMP *this, __int64 a2, __int64 a3, __int64 a4)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize(this, 112LL, a3, a4);
  RGNMEMOBJ::vPushThreadGuardedObject(this);
  return this;
}
