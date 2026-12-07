/*
 * XREFs of ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?EnsureAccelerator@CNaturalAnimation@@AEAAXW4Enum@NaturalMotionAnimationType@@@Z
 *     ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 *     ?LogCacheAccess@CExpression@@AEBAX_NIPEAVCExpressionValue@@@Z
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 *     ?ProcessSetNodesInfo@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETNODESINFO@@@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 * Callees:
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 */

__int64 __fastcall CBaseExpression::GetTracingCookie(CBaseExpression *this)
{
  CSparseStorage::AllocatedStorage *v1; // rcx

  v1 = (CSparseStorage::AllocatedStorage *)*((_QWORD *)this + 39);
  if ( (*((_DWORD *)v1 + 1) & 0x40000000) != 0 )
  {
    return *((unsigned int *)CSparseStorage::AllocatedStorage::FindSlot(v1, 2) + 1);
  }
  else
  {
    return 0LL;
  }
}
