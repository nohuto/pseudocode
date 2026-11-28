/*
 * XREFs of ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FCA60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006FD7C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180142F30 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x180145CC0 (tip_details_GetKernelBaseModuleHandle.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@0@XZ @ 0x1801F8078 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@@tip2@@YA.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F95C4 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F9720 (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@X.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1801F9A94 (--B-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@1@XZ @ 0x1801F9AB8 (--C-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_d.c)
 *     ?DestroyFrame@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA4A4 (-DestroyFrame@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA5E8 (-EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FBEC0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1802007E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::OnViewDestroyed(
        RTL_SRWLOCK *this,
        struct CSingleViewShellExperience *a2)
{
  unsigned int v3; // edi
  DWORD CurrentThreadId; // eax
  RTL_SRWLOCK *Ptr; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  signed __int64 v13; // [rsp+40h] [rbp+20h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+30h] BYREF
  void *v15; // [rsp+58h] [rbp+38h] BYREF

  v3 = 0;
  v14 = 0LL;
  v13 = (unsigned __int64)&this[99] & -(__int64)(TryAcquireSRWLockExclusive(this + 99) != 0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
    &v14,
    &v13);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v13);
  if ( !v14 )
  {
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) Failed to acquire frame lock, likely already tearing down. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::OnViewDestroyed",
      875,
      CurrentThreadId);
    goto LABEL_19;
  }
  Ptr = this + 70;
  if ( this[73].Ptr > (PVOID)0xF )
    Ptr = (RTL_SRWLOCK *)this[70].Ptr;
  this[72].Ptr = 0LL;
  LOBYTE(Ptr->Ptr) = 0;
  v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)&this[-7];
  v7 = CSharePickerExperienceManager::EnsureShareExperienceCallbacks(v6);
  if ( v7 < 0 )
  {
    v8 = 879LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    v3 = v7;
    goto LABEL_19;
  }
  v7 = CSharePickerExperienceManager::HideInternal((CSharePickerExperienceManager *)v6);
  if ( v7 < 0 )
  {
    v8 = 880LL;
    goto LABEL_7;
  }
  v7 = CSharePickerExperienceManager::DestroyFrame((CSharePickerExperienceManager *)v6);
  if ( v7 < 0 )
  {
    v8 = 881LL;
    goto LABEL_7;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>>(&v13);
  if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool(&v13) )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator->(
                  (void **)&v13,
                  &v15)
    + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>(&v15);
    if ( v13 )
      tip2::details::shared_data<1,0,0>::complete_without_lock(v13 + 8);
    ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
    if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
      || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
          (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
    {
      ((void (__fastcall *)(_QWORD))ProcAddress)(0LL);
    }
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>((void **)&v13);
LABEL_19:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  return v3;
}
