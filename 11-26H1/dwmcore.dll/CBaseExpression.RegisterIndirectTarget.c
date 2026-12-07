/*
 * XREFs of ?RegisterIndirectTarget@CBaseExpression@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@PEAVCBaseExpression@@@Z
 * Callees:
 *     ??$emplace_back@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@$$QEAV23@@Z
 *     ?AddAnimationProducer@CResource@@QEAAXPEAVCBaseExpression@@@Z
 *     ?Create@?$CWeakReference@VCResource@@@@SAXPEAVCResource@@PEAPEAV1@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBaseExpression::RegisterIndirectTarget(__int64 **this, struct CResource *a2)
{
  CExpressionManager *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  CResource::AddAnimationProducer(a2, (struct CBaseExpression *)this);
  v5 = 0LL;
  CWeakReference<CResource>::Create((__int64)a2, &v5);
  std::vector<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>::emplace_back<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>(
    this + 32,
    &v5);
  v4 = (CExpressionManager *)this[3][107];
  *((_BYTE *)v4 + 418) = 1;
  CExpressionManager::Invalidate(v4);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
