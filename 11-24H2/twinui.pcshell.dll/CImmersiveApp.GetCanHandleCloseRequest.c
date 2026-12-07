/*
 * XREFs of ?GetCanHandleCloseRequest@CImmersiveApp@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::GetCanHandleCloseRequest(CImmersiveApp *this, int *a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  char v7; // al
  RTL_SRWLOCK *v8; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = 0;
  if ( *((_QWORD *)this + 46) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 45) + 96LL))(**((_QWORD **)this + 45));
  }
  else
  {
    v7 = 0;
  }
  v8 = CApplicationManagerUtility::g_pIAMGlobals;
  LOBYTE(v6) = v7 != 0;
  *a2 = v6;
  ReleaseSRWLockShared(v8);
  return 0LL;
}
