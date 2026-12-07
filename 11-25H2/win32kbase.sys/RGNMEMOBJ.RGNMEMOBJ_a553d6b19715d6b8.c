/*
 * XREFs of ??0RGNMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     EngUpdateDeviceSurface
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 */

RGNMEMOBJ *__fastcall RGNMEMOBJ::RGNMEMOBJ(RGNMEMOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize(this, 112LL, a3, a4);
  return this;
}
