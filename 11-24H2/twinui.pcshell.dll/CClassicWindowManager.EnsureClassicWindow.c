/*
 * XREFs of ?EnsureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnsureClassicWindow@IAEAW4CLASSIC_WINDOW_ENSURE_REASONS@@@CAppManagerTelemetry@@SAX$$QEAIAEAW4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CClassicWindowManager::EnsureClassicWindow(__int64 a1, HWND a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r15
  const char *v7; // r9
  __int64 v9; // rcx
  HWND v10; // rdx
  BOOL v11; // esi
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64, HWND, GUID *, GUID *, int *); // rbx
  RTL_SRWLOCK *v15; // [rsp+50h] [rbp-10h] BYREF
  int v16[2]; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v18; // [rsp+A0h] [rbp+40h] BYREF
  char v19; // [rsp+A8h] [rbp+48h] BYREF

  v18 = a3;
  v4 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  if ( !(_DWORD)v4 || ((v4 - 1) & v4) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2215LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
      v7);
  }
  LODWORD(v15) = (_DWORD)a2;
  CAppManagerTelemetry::EnsureClassicWindow<unsigned int,enum CLASSIC_WINDOW_ENSURE_REASONS &>((int *)&v15, (int *)&v18);
  CIAMGlobals::AcquireExclusive(v9, &v15);
  v11 = !CApplicationManagerUtility::IsTrayWindowStyleCheck(a2, v10);
  *(_QWORD *)v16 = 0LL;
  if ( (int)CClassicWindowManager::_EnsureMonitorManager((RTL_SRWLOCK *)(a1 - 88)) >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 184);
    v13 = *(void (__fastcall **)(__int64, HWND, GUID *, GUID *, int *))(*(_QWORD *)v12 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    v13(v12, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v16);
  }
  v19 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, HWND, _QWORD, _QWORD, _QWORD, int, _DWORD, char *))(*(_QWORD *)(a1 - 16) + 24LL))(
         a1 - 16,
         a2,
         0LL,
         (unsigned int)(v11 + 1),
         *(_QWORD *)v16,
         1,
         v4,
         &v19)
    || v19 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2238LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
      (const char *)0x80004005LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
    return 2147500037LL;
  }
}
