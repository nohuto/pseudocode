/*
 * XREFs of ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHostId@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHostId@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHostIdAndGlomId@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHostIdAndGlomId@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 *     ?get@?$static_lazy@VCAppManagerTelemetry@@@details@wil@@QEAAPEAVCAppManagerTelemetry@@P6AXXZ@Z
 *     ?GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?HandleViewCreationFailure_@CAppManagerTelemetry@@QEAAXPEBG_KJJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@CAppManagerTelemetry@@SA_NE_K@Z
 *     ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?UpdateMonitorForAppAsync@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=9
void __fastcall CApplicationManager::_HandleViewCreation(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct IUnknown *a3)
{
  int (__fastcall *v5)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rbx
  int v6; // r12d
  int NextGlomId; // r14d
  RTL_SRWLOCK *v8; // rcx
  char v9; // r15
  int First; // eax
  int ImmersiveApp; // edi
  __int64 (__fastcall *v12)(CApplicationManager *, struct _GUID *, struct _GUID *, void **); // rdi
  CApplicationManager *v13; // rcx
  int v14; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **); // rbx
  struct IImmersiveMonitor *v17; // rbx
  unsigned __int16 **v18; // rdi
  CallerIdentity *v19; // rax
  int v20; // ebx
  struct IImmersiveMonitor *v21; // rcx
  const unsigned __int16 *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  CAppManagerTelemetry *v25; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  struct IImmersiveApplicationInternal *v27; // rcx
  void (__fastcall *v28)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  char v29; // bl
  const struct _GUID *v30; // [rsp+28h] [rbp-58h]
  struct IImmersiveApplicationInternal *v31; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  struct IImmersiveMonitor *v34; // [rsp+58h] [rbp-28h] BYREF
  int v35; // [rsp+60h] [rbp-20h]
  void *v36; // [rsp+68h] [rbp-18h] BYREF
  int v37; // [rsp+70h] [rbp-10h]
  unsigned __int64 v38; // [rsp+C8h] [rbp+48h] BYREF
  struct IUnknown *v39; // [rsp+D0h] [rbp+50h]
  __int64 v40; // [rsp+D8h] [rbp+58h] BYREF

  v39 = a3;
  string = 0LL;
  v5 = *(int (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( v5(a2, &string) < 0 )
  {
    goto LABEL_37;
  }
  v32 = -1LL;
  (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned __int64 *))(*(_QWORD *)a2 + 584LL))(
    a2,
    &v32);
  v6 = 0;
  NextGlomId = 0;
  v8 = CApplicationManagerUtility::g_pIAMGlobals;
  if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
  {
    v40 = 0LL;
    v28 = **(void (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v28(a2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, &v40);
    LODWORD(v38) = 0;
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, unsigned __int64 *))(*(_QWORD *)v40 + 88LL))(
           v40,
           L"LastSetGlomIdForReconstitution",
           &v38) >= 0 )
    {
      NextGlomId = v38;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v8 = CApplicationManagerUtility::g_pIAMGlobals;
  }
  v31 = 0LL;
  v9 = 0;
  AcquireSRWLockExclusive(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  if ( NextGlomId )
  {
    v36 = (void *)v32;
    v37 = NextGlomId;
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHostIdAndGlomId>(
              (__int64)this,
              (__int64)&v36,
              &v31);
  }
  else
  {
    v38 = v32;
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHostId>((__int64)this, &v38, &v31);
  }
  ImmersiveApp = First;
  LODWORD(v40) = 1;
  if ( First >= 0 )
  {
    v29 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v31 + 408LL))(v31);
    ImmersiveApp = CApplicationManager::_AddViewToGlom((__int64)this, (__int64)a2, (__int64)v31, 1, 0LL, v39);
    v9 = v29 == 0;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( ImmersiveApp >= 0 )
  {
    goto LABEL_32;
  }
  v36 = 0LL;
  v37 = -2147467259;
  v12 = *(__int64 (__fastcall **)(CApplicationManager *, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)(((unsigned __int64)this + 192) & -(__int64)(this != 0LL))
                                                                                                 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v13 = (CApplicationManager *)(((unsigned __int64)this + 192) & -(__int64)(this != 0LL));
  if ( v12 == CApplicationManager::PrivateQueryService )
  {
    CApplicationManager::PrivateQueryService(
      v13,
      &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
      &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
      &v36);
  }
  else
  {
    v12(v13, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &v36);
  }
  v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v36 + 40LL))(v36);
  v37 = v6;
  if ( v6 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v6 = v37;
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  if ( NextGlomId )
  {
    v34 = (struct IImmersiveMonitor *)v32;
    v35 = NextGlomId;
    v14 = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHostIdAndGlomId>(
            (__int64)this,
            (__int64)&v34,
            &v31);
  }
  else
  {
    v38 = v32;
    v14 = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHostId>((__int64)this, &v38, &v31);
  }
  ImmersiveApp = v14;
  if ( v14 >= 0 )
  {
    v9 = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v31 + 408LL))(v31) == 0;
LABEL_45:
    ImmersiveApp = CApplicationManager::_AddViewToGlom((__int64)this, (__int64)a2, (__int64)v31, v40, 0LL, v39);
    goto LABEL_27;
  }
  if ( v14 == -2147319765 )
  {
    v34 = 0LL;
    v15 = *((_QWORD *)this + 70);
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v15 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    ImmersiveApp = v16(
                     v15,
                     0LL,
                     &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                     &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                     &v34);
    if ( ImmersiveApp < 0 )
    {
      goto LABEL_23;
    }
    if ( !NextGlomId )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      NextGlomId = CActivationBasedAppAndGlomCollection::GetNextGlomId(
                     (CApplicationManager *)((char *)this + 624),
                     StringRawBuffer);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v17 = v34;
    v18 = (unsigned __int16 **)v32;
    v19 = (CallerIdentity *)WindowsGetStringRawBuffer(string, 0LL);
    ImmersiveApp = CApplicationManager::_CreateImmersiveApp(this, v19, v18, NextGlomId, v17, v30, (void **)&v31);
    if ( ImmersiveApp < 0 )
    {
LABEL_23:
      v20 = -1;
    }
    else
    {
      v20 = 0;
      if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
      {
        CApplicationManager::UpdateMonitorForAppAsync(this, v31);
      }
      v9 = BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr);
    }
    LODWORD(v40) = v20;
    v21 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( ImmersiveApp >= 0 )
    {
      goto LABEL_45;
    }
  }
LABEL_27:
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 48LL))(v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  if ( ImmersiveApp < 0 )
  {
    goto LABEL_28;
  }
LABEL_32:
  if ( v9
    && (ImmersiveApp = CApplicationManager::HandleInitialPosition(
                         (CApplicationManager *)((char *)this + 240),
                         (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, struct IImmersiveApplication **))v31,
                         v39,
                         0LL,
                         0LL),
        ImmersiveApp < 0)
    || v6 < 0 )
  {
LABEL_28:
    v22 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CAppManagerTelemetry::IsEnabled(v23) )
    {
      wil::details::static_lazy<CAppManagerTelemetry>::get(
        v24,
        (void (__cdecl *)())_lambda_8127ed7c5a5c4820bb697a3afc89f3a5_::_lambda_invoker_cdecl_);
      CAppManagerTelemetry::HandleViewCreationFailure_(v25, v22, v32, ImmersiveApp, v6);
    }
  }
  v27 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v27 + 16LL))(v27);
  }
LABEL_37:
  if ( string )
  {
    WindowsDeleteString(string);
  }
}
