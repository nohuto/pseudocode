/*
 * XREFs of ?GetEnsureReasons@CClassicWindowExternal@@UEAAKXZ
 * Callers:
 *     ?GetWindowRole@CWin32ApplicationView@@UEAAJPEAW4APPLICATION_VIEW_ROLE@@@Z
 * Callees:
 *     ?GetEnsureReasons@CClassicWindow@@UEBA?AW4CLASSIC_WINDOW_ENSURE_REASONS@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClassicWindowExternal::GetEnsureReasons(
        CClassicWindowExternal *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 (*v9)(void); // rax
  unsigned int EnsureReasons; // eax
  unsigned int v11; // edi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v8 = *((_QWORD *)this + 7);
  v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 216LL);
  if ( (char *)v9 == (char *)CClassicWindow::GetEnsureReasons )
  {
    EnsureReasons = CClassicWindow::GetEnsureReasons(v8, (__int64)CClassicWindow::GetEnsureReasons, v6, v7);
  }
  else
  {
    EnsureReasons = v9();
  }
  v11 = EnsureReasons;
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  return v11;
}
