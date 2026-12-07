/*
 * XREFs of ?UnensureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UnensureClassicWindow@IAEAW4CLASSIC_WINDOW_ENSURE_REASONS@@@CAppManagerTelemetry@@SAX$$QEAIAEAW4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClassicWindowManager::UnensureClassicWindow(__int64 a1, HWND a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  bool v7; // bl
  const char *v8; // r9
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = a3;
  v4 = a3;
  v7 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  if ( (_DWORD)v4 )
  {
    v7 = ((v4 - 1) & v4) != 0;
  }
  if ( v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2249LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
      v8);
  }
  LODWORD(v13) = (_DWORD)a2;
  CAppManagerTelemetry::UnensureClassicWindow<unsigned int,enum CLASSIC_WINDOW_ENSURE_REASONS &>(
    (int *)&v13,
    (int *)&v12);
  CIAMGlobals::AcquireExclusive(v9, &v13);
  if ( CClassicWindowManager::_HandleDestructionOrHide((CClassicWindowManager *)(a1 - 88), a2, 2, (unsigned int)v4) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2255LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
      (const char *)0x80004005LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
    return 2147500037LL;
  }
}
