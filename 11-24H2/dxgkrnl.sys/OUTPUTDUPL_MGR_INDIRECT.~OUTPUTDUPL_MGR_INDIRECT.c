/*
 * XREFs of ??1OUTPUTDUPL_MGR_INDIRECT@@QEAA@XZ
 * Callers:
 *     ?DestroyOutputDuplManager@@YAJPEAVOUTPUTDUPL_MGR@@@Z
 * Callees:
 *     ??1OUTPUTDUPL_MGR@@QEAA@XZ
 */

void __fastcall OUTPUTDUPL_MGR_INDIRECT::~OUTPUTDUPL_MGR_INDIRECT(OUTPUTDUPL_MGR **this, __int64 a2, __int64 a3)
{
  OUTPUTDUPL_MGR::~OUTPUTDUPL_MGR(this + 3, a2, a3);
  this[2] = 0LL;
}
