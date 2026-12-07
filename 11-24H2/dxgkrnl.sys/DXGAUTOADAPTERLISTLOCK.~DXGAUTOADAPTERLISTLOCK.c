/*
 * XREFs of ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 * Callers:
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetYieldPercentage
 * Callees:
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 */

void __fastcall DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK(DXGAUTOADAPTERLISTLOCK *this)
{
  DXGAUTOADAPTERLISTLOCK::Release(this);
}
