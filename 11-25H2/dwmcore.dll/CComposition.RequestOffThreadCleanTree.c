/*
 * XREFs of ?RequestOffThreadCleanTree@CComposition@@QEAAJXZ
 * Callers:
 *     ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InputSkipWFVB@@@details@wil@@QEAA_NXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::RequestOffThreadCleanTree(CComposition *this, void *a2)
{
  if ( *((_BYTE *)this + 6514) )
  {
    return 2147500036LL;
  }
  wil::details::ResetEvent(*((wil::details **)this + 806), a2);
  *((_BYTE *)this + 6456) = 1;
  CComposition::ScheduleCompositionPass(this, 0, 0x100000u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputSkipWFVB>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputSkipWFVB>::GetImpl'::`2'::impl) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 72LL))(*((_QWORD *)this + 83));
  }
  return 0LL;
}
