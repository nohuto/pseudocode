/*
 * XREFs of ?ProcessSetInertiaCenterpointX@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callees:
 *     ??4?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::ProcessSetInertiaCenterpointX(CInteractionTracker2 *this)
{
  __int64 *v1; // rdi
  CExpressionManager *v3; // rcx

  v1 = (__int64 *)((char *)this + 944);
  Microsoft::WRL::ComPtr<CConditionalExpression>::operator=((__int64 *)this + 86, (__int64 *)this + 118);
  if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker2 *))(*(_QWORD *)this + 272LL))(this) )
  {
    v3 = *(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL);
    *((_BYTE *)v3 + 418) = 1;
    CExpressionManager::Invalidate(v3);
  }
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease(v1);
}
