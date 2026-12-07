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

RGNMEMOBJTMP *__fastcall RGNMEMOBJTMP::RGNMEMOBJTMP(RGNMEMOBJTMP *this)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize(this, 0x70u);
  RGNMEMOBJ::vPushThreadGuardedObject(this);
  return this;
}
