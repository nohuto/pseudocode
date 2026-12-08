/*
 * XREFs of ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callers:
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_Add@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEA_K@Z
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?_IsMultimon@CApplicationManager@@AEBA_NXZ
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?_ShouldKeepImmersiveRealmStatusQuo@CApplicationManager@@AEBA_NPEAUHWND__@@@Z
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?EndAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJXZ
 *     ?GetApplicationViewWindow@CClassicWindowManager@@UEAAPEAUHWND__@@PEAU2@@Z
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z
 *     ?HandleActivation@CRealmActivationHistory@@UEAAJW4ZBID@@W4WindowType@@_N@Z
 *     ?HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z
 *     ?HandleDeactivation@CCharmsWindowManager@@UEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_b503fe08d4c0fbc06a8f8acb1e7e9643__const_&_
 */

// Hidden C++ exception states: #wind=24
void __fastcall CApplicationManager::_HandleActivation2(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r13
  DWORD CurrentThreadId; // ebx
  __int64 v6; // rdi
  HRESULT ApartmentType; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  IUnknown *v10; // r15
  char v11; // r12
  __int64 *v12; // rdi
  CCharmsWindowManager *v13; // rcx
  __int64 v14; // rax
  void (*v15)(void); // rax
  __int64 v16; // r9
  IUnknown *v17; // rbx
  __int64 v18; // rcx
  unsigned int *v19; // rbx
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, int, int, char); // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 *v24; // rcx
  CEnumerableObjectCollection *v25; // rcx
  __int64 (__fastcall *v26)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rax
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // r8
  bool v30; // r12
  bool v31; // zf
  char v32; // al
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rbx
  CImmersiveApplicationTransitionHelper *v36; // rcx
  void (*v37)(void); // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  void (__fastcall *v41)(__int64, int); // rax
  __int64 v42; // rdx
  NTSTATUS v43; // eax
  __int64 v44; // rcx
  struct IObjectArray *v45; // rcx
  IUnknown *v46; // rcx
  void *v47; // rcx
  __int64 v48; // rax
  _QWORD *v49; // rcx
  __int64 (__fastcall *v50)(_QWORD *, HWND, char); // rax
  int v51; // eax
  void *v52; // rcx
  CClassicWindowManager *v53; // rcx
  __int64 (__fastcall *v54)(CClassicWindowManager *, HWND); // rax
  __int64 ApplicationViewWindow; // rax
  __int64 v56; // rcx
  __int64 (__fastcall *v57)(__int64, HWND, LPVOID *); // rax
  char v58; // di
  const struct _GUID *v59; // rdx
  __int64 v60; // rcx
  int Instance; // ebx
  unsigned __int64 i; // rbx
  struct IUnknown *v63; // rdx
  IUnknown *v64; // rcx
  __int64 v65; // rcx
  __int64 (__fastcall *v66)(__int64, int); // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  _DWORD *v69; // rcx
  __int64 (__fastcall *v70)(_DWORD *, int, char); // rax
  __int64 v71; // rdx
  __int64 (__fastcall *v72)(RTL_SRWLOCK *, struct _GUID *, void **); // r12
  __int64 *v73; // r8
  RTL_SRWLOCK *v74; // rcx
  HRESULT v75; // edi
  IUnknown *v76; // rcx
  void *v77; // rcx
  __int64 v78; // r10
  IUnknown *v79; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  __int64 v81; // rdi
  int (__fastcall *v82)(__int64, IUnknown *, GUID *, GUID *, void **); // rbx
  void *v83; // rcx
  HWND v84; // rdx
  int ExplicitScope; // [rsp+20h] [rbp-89h]
  IUnknown *v86; // [rsp+40h] [rbp-69h] BYREF
  void *ppv; // [rsp+48h] [rbp-61h] BYREF
  __int64 v88; // [rsp+50h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-51h] BYREF
  int v90; // [rsp+60h] [rbp-49h]
  struct IObjectArray *v91; // [rsp+68h] [rbp-41h] BYREF
  int v92; // [rsp+70h] [rbp-39h]
  _QWORD **v93; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v94; // [rsp+80h] [rbp-29h]
  __int64 v95; // [rsp+88h] [rbp-21h]
  __int64 v96; // [rsp+90h] [rbp-19h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+98h] [rbp-11h]
  _QWORD v98[3]; // [rsp+A0h] [rbp-9h] BYREF
  HRESULT v99; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  void *pAptType; // [rsp+110h] [rbp+67h] BYREF
  __int64 v102; // [rsp+118h] [rbp+6Fh] BYREF
  int Buffer; // [rsp+120h] [rbp+77h] BYREF
  void *pAptQualifier; // [rsp+128h] [rbp+7Fh] BYREF

  Buffer = a3;
  v102 = a2;
  v3 = a2;
  CurrentThreadId = 0;
  LODWORD(pAptType) = 0;
  v6 = (a1 + 392) & -(__int64)(a1 != 0);
  lpCriticalSection = (LPCRITICAL_SECTION)v6;
  v98[2] = v6;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
  {
    goto LABEL_14;
  }
  LODWORD(pAptType) = 0;
  LODWORD(pAptQualifier) = 0;
  ApartmentType = CoGetApartmentType((APTTYPE *)&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier);
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( !(_DWORD)pAptType )
  {
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    goto LABEL_10;
  }
  if ( (_DWORD)pAptType == 1 )
  {
    goto LABEL_10;
  }
  if ( (_DWORD)pAptType != 2 )
  {
    if ( (_DWORD)pAptType == 3 )
    {
      goto LABEL_8;
    }
LABEL_9:
    if ( ApartmentType < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  CurrentThreadId = -1;
LABEL_10:
  if ( CurrentThreadId != *(_DWORD *)(v6 + 40) )
  {
    ApartmentType = -2147417842;
  }
LABEL_12:
  CurrentThreadId = 0;
  if ( ApartmentType < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentType);
    goto LABEL_15;
  }
LABEL_14:
  ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
LABEL_15:
  v99 = ApartmentType;
  v10 = *(IUnknown **)(v3 + 8);
  v11 = 1;
  if ( *(_DWORD *)(v3 + 16) == 1 )
  {
    pAptType = 0LL;
    if ( !*(_BYTE *)(v3 + 20) && !*(_BYTE *)(v3 + 21) )
    {
      LOBYTE(v8) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        v8,
        v9);
      CurrentThreadId = 2
                      * ((unsigned __int8)CApplicationManager::_ShouldKeepImmersiveRealmStatusQuo(
                                            (CApplicationManager *)a1,
                                            (HWND)v10) ^ 1)
                      + 1;
    }
    LOBYTE(v8) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    v48 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752));
    if ( v10 != (IUnknown *)1 && v10 != (IUnknown *)v48 )
    {
      v49 = *(_QWORD **)(a1 + 536);
      v50 = *(__int64 (__fastcall **)(_QWORD *, HWND, char))(*v49 + 56LL);
      v51 = v50 == CClassicWindowManager::HandleActivation
          ? CClassicWindowManager::HandleActivation(v49, (HWND)v10, CurrentThreadId)
          : v50(v49, (HWND)v10, CurrentThreadId);
      if ( v51 >= 0 && CApplicationManager::_IsMultimon((CApplicationManager *)a1) && *(_DWORD *)(v3 + 24) == 1 )
      {
        v11 = CApplicationManager::_ShouldKeepImmersiveRealmStatusQuo((CApplicationManager *)a1, (HWND)v10) == 0;
      }
    }
    v52 = pAptType;
    if ( pAptType )
    {
      pAptType = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v52 + 16LL))(v52);
    }
  }
  ppv = 0LL;
  v86 = 0LL;
  v12 = 0LL;
  pAptType = 0LL;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
    punk = v10;
    v90 = 2;
    if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                a1,
                (__int64 *)&punk,
                &v86,
                (unsigned __int64 *)&pAptType) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      CApplicationManager::_IWMFromWindow(
        (CApplicationManager *)a1,
        v84,
        &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee,
        &ppv);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      IUnknown_GetSite(v86, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
    }
    v12 = (__int64 *)pAptType;
  }
  v13 = *(CCharmsWindowManager **)(a1 + 592);
  v14 = *(_QWORD *)v13;
  if ( *(_DWORD *)(v3 + 16) == 3 )
  {
    (*(void (__fastcall **)(CCharmsWindowManager *, _QWORD))(v14 + 40))(v13, *(_QWORD *)(v3 + 8));
  }
  else
  {
    v15 = *(void (**)(void))(v14 + 48);
    if ( (char *)v15 == (char *)CCharmsWindowManager::HandleDeactivation )
    {
      CCharmsWindowManager::HandleDeactivation(v13);
    }
    else
    {
      v15();
    }
  }
  v17 = v86;
  *(_QWORD *)(a1 + 488) = v10;
  *(_DWORD *)(a1 + 504) = Buffer;
  if ( v17 && *(IUnknown **)(a1 + 512) != v17 )
  {
    ((void (__fastcall *)(IUnknown *))v17->lpVtbl->AddRef)(v17);
    v18 = *(_QWORD *)(a1 + 512);
    *(_QWORD *)(a1 + 512) = v17;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v17 = v86;
  }
  if ( *(_DWORD *)(v3 + 16) != 2 || v17 )
  {
    v65 = *(_QWORD *)(a1 + 528);
    v66 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v65 + 40LL);
    v19 = (unsigned int *)(v3 + 24);
    v67 = *(unsigned int *)(v3 + 24);
    if ( v66 == CImmersiveMode::HandleActivation )
    {
      CImmersiveMode::HandleActivation(v65, v67);
    }
    else
    {
      v66(v65, v67);
    }
    v69 = *(_DWORD **)(a1 + 528);
    v70 = *(__int64 (__fastcall **)(_DWORD *, int, char))(*(_QWORD *)v69 + 88LL);
    LOBYTE(v68) = v11;
    v71 = *v19;
    if ( v70 == CImmersiveMode::HandleActivationDeprecated )
    {
      CImmersiveMode::HandleActivationDeprecated(v69, v71, v11);
    }
    else
    {
      v70(v69, v71, v68);
    }
  }
  else
  {
    v19 = (unsigned int *)(v3 + 24);
  }
  v20 = *(_QWORD *)(a1 + 520);
  v21 = *(__int64 (__fastcall **)(__int64, int, int, char))(*(_QWORD *)v20 + 24LL);
  LOBYTE(v16) = *(_BYTE *)(v3 + 28);
  v22 = *(unsigned int *)(v3 + 16);
  v23 = *v19;
  if ( v21 == CRealmActivationHistory::HandleActivation )
  {
    CRealmActivationHistory::HandleActivation(v20, v23, v22, v16);
  }
  else
  {
    v21(v20, v23, v22, v16);
  }
  v24 = (__int64 *)ppv;
  if ( ppv && v86 )
  {
    if ( (*(int (__fastcall **)(void *, IUnknown *, IUnknown *, _QWORD, int, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           v86,
           v10,
           0LL,
           2,
           0LL) >= 0
      && v12 )
    {
      CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::PositionNewActiveApp(
        a1 + 624,
        (__int64 *)&v86,
        v12);
    }
    v24 = (__int64 *)ppv;
  }
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    if ( v86 )
    {
      goto LABEL_38;
    }
    v28 = *v24;
    v29 = 0LL;
    goto LABEL_37;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v25 = *(CEnumerableObjectCollection **)(a1 + 576);
  v26 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v25 + 32LL);
  if ( v26 == CEnumerableObjectCollection::GetAt )
  {
    v27 = CEnumerableObjectCollection::GetAt(v25, 0, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
  }
  else
  {
    v27 = v26(v25, 0, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
  }
  if ( v27 >= 0 )
  {
    v24 = (__int64 *)ppv;
    v28 = *(_QWORD *)ppv;
    v29 = 0LL;
    if ( v11 )
    {
      v29 = *(unsigned int *)(v3 + 24);
    }
LABEL_37:
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v28 + 40))(v24, 4LL, v29);
  }
LABEL_38:
  v91 = 0LL;
  v88 = 0LL;
  v92 = 0xFFFF;
  v30 = 1;
  if ( GetShellWindow() == (HWND)v10
    || (unsigned int)GetPropW((HWND)v10, L"MultimonitorActivationException")
    || (v31 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752)) == (_QWORD)v10,
        v32 = 0,
        v31) )
  {
    v32 = 1;
  }
  if ( !v32 )
  {
    v93 = 0LL;
    v94 = 0LL;
    v95 = 0LL;
    v96 = 0LL;
    if ( v86 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v88);
      ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v86->lpVtbl->QueryInterface)(
        v86,
        &GUID_8b14e88b_5663_4caf_b196_c31479262831,
        &v88);
      pAptType = 0LL;
      v79 = v86;
      AddRef = v86->lpVtbl[19].AddRef;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pAptType);
      ((void (__fastcall *)(IUnknown *, void **))AddRef)(v79, &pAptType);
      pAptQualifier = pAptType;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&pAptQualifier);
      CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Add<Microsoft::WRL::ComPtr<IImmersiveMonitor> &&>(
        (__int64)&v93,
        &pAptQualifier);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pAptQualifier);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pAptType);
    }
    else if ( *(_DWORD *)(v3 + 16) == 1 )
    {
      v56 = *(_QWORD *)(a1 + 536);
      v57 = *(__int64 (__fastcall **)(__int64, HWND, LPVOID *))(*(_QWORD *)v56 + 48LL);
      if ( v57 == CClassicWindowManager::GetIntersectingMonitors )
      {
        CClassicWindowManager::GetIntersectingMonitors(v56, (HWND)v10, (LPVOID *)&v93);
      }
      else
      {
        v57(v56, (HWND)v10, (LPVOID *)&v93);
      }
    }
    else
    {
      if ( *(_DWORD *)(v3 + 16) == 2 )
      {
        v30 = 0;
LABEL_102:
        CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&v93);
        goto LABEL_43;
      }
      if ( *(_DWORD *)(v3 + 24) != 1 && *(_DWORD *)(v3 + 24) != 8 )
      {
        pAptType = 0LL;
        v81 = *(_QWORD *)(a1 + 560);
        v82 = *(int (__fastcall **)(__int64, IUnknown *, GUID *, GUID *, void **))(*(_QWORD *)v81 + 88LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pAptType);
        if ( v82(
               v81,
               v10,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &pAptType) >= 0 )
        {
          pAptQualifier = pAptType;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&pAptQualifier);
          CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Add<Microsoft::WRL::ComPtr<IImmersiveMonitor> &&>(
            (__int64)&v93,
            &pAptQualifier);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pAptQualifier);
        }
        v92 = 0xFFFF
            - ((*(unsigned __int8 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 568) + 64LL))(
                 *(_QWORD *)(a1 + 568),
                 v10) != 0);
        v83 = pAptType;
        if ( pAptType )
        {
          pAptType = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v83 + 16LL))(v83);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v91);
    v58 = 0;
    v91 = 0LL;
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Instance = CEnumerableObjectCollection::CreateInstance(v60, v59, (void **)&punk);
    if ( Instance >= 0 )
    {
      if ( v94 )
      {
        for ( i = 0LL; i < v94; ++i )
        {
          LODWORD(pAptType) = 0;
          (*(void (__fastcall **)(_QWORD *, void **))(*v93[i] + 48LL))(v93[i], &pAptType);
          if ( (_DWORD)pAptType )
          {
            v63 = (struct IUnknown *)v93[i];
            if ( (__int64 (__fastcall *)(CEnumerableObjectCollection *__hidden, struct IUnknown *))punk->lpVtbl[1].Release == CEnumerableObjectCollection::AddObject )
            {
              CEnumerableObjectCollection::AddObject((CEnumerableObjectCollection *)punk, v63);
            }
            else
            {
              ((void (__fastcall *)(IUnknown *, struct IUnknown *))punk->lpVtbl[1].Release)(punk, v63);
            }
          }
        }
        v3 = v102;
      }
      LODWORD(pAptQualifier) = 0;
      ((void (__fastcall *)(IUnknown *, void **))punk->lpVtbl[1].QueryInterface)(punk, &pAptQualifier);
      if ( (_DWORD)pAptQualifier )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IObjectArray **))punk->lpVtbl->QueryInterface)(
                     punk,
                     &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                     &v91);
      }
      else
      {
        v58 = 1;
        Instance = CApplicationManager::_GetSingleMonitorObjectArray((CApplicationManager *)a1, 0LL, &v91);
      }
    }
    v64 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v64->lpVtbl->Release)(v64);
    }
    if ( Instance < 0 )
    {
      v30 = 0;
    }
    else if ( v58 && v86 )
    {
      Buffer = 8;
    }
    goto LABEL_102;
  }
  v30 = v10 != (IUnknown *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 24LL))(*(_QWORD *)(a1 + 752));
LABEL_43:
  v34 = (__int64)v10;
  v35 = v88;
  if ( !v88 && v10 )
  {
    v53 = *(CClassicWindowManager **)(a1 + 536);
    v54 = *(__int64 (__fastcall **)(CClassicWindowManager *, HWND))(*(_QWORD *)v53 + 112LL);
    if ( v54 == CClassicWindowManager::GetApplicationViewWindow )
    {
      ApplicationViewWindow = CClassicWindowManager::GetApplicationViewWindow(v53, (HWND)v10);
    }
    else
    {
      ApplicationViewWindow = v54(v53, (HWND)v10);
    }
    v35 = v88;
    v34 = ApplicationViewWindow;
  }
  v98[0] = v35;
  if ( v35 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
  }
  v98[1] = v34;
  CIAMGlobals::QueueViewManagementTask__lambda_b503fe08d4c0fbc06a8f8acb1e7e9643__const___(v33, v98);
  if ( v30 )
  {
    v102 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
    v102 = 0LL;
    pAptQualifier = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pAptQualifier);
    punk = 0LL;
    LODWORD(pAptType) = 2;
    v72 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*(_QWORD *)(a1 + 48) + 32LL);
    v73 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
    v74 = (RTL_SRWLOCK *)(a1 + 48);
    if ( v72 == CWRLObjectWithGITSite::GetSite )
    {
      CWRLObjectWithGITSite::GetSite(v74, &GUID_00000000_0000_0000_c000_000000000046, (void **)v73);
    }
    else
    {
      v72(v74, &GUID_00000000_0000_0000_c000_000000000046, (void **)v73);
    }
    v75 = IUnknown_QueryService(
            punk,
            &IID_ISyncIAMEventHandler,
            &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
            &pAptQualifier);
    v76 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v76->lpVtbl->Release)(v76);
    }
    if ( v75 < 0 )
    {
      v78 = v102;
      v77 = pAptQualifier;
    }
    else
    {
      v77 = pAptQualifier;
      if ( pAptQualifier )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)pAptQualifier + 8LL))(pAptQualifier);
        v77 = pAptQualifier;
      }
      v78 = (__int64)v77;
      v102 = (__int64)v77;
      v75 = 0;
    }
    if ( v77 )
    {
      pAptQualifier = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v77 + 16LL))(v77);
      v78 = v102;
    }
    if ( v75 >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct IObjectArray *, __int64, __int64, _DWORD, int, int))(*(_QWORD *)v78 + 24LL))(
        v78,
        v91,
        (a1 + 248) & -(__int64)(a1 != 0),
        v88,
        *(_DWORD *)(v3 + 24),
        Buffer,
        v92);
      v78 = v102;
    }
    if ( v78 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
  }
  if ( *(_BYTE *)(a1 + 480) )
  {
    v36 = *(CImmersiveApplicationTransitionHelper **)(a1 + 552);
    v37 = *(void (**)(void))(*(_QWORD *)v36 + 48LL);
    if ( (char *)v37 == (char *)CImmersiveApplicationTransitionHelper::EndAppTransitionRequest )
    {
      CImmersiveApplicationTransitionHelper::EndAppTransitionRequest(v36);
    }
    else
    {
      v37();
    }
  }
  v38 = *(_QWORD *)(a1 + 512);
  if ( v38 )
  {
    *(_QWORD *)(a1 + 512) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  *(_DWORD *)(a1 + 504) = 0;
  v39 = *(_QWORD *)(a1 + 488);
  if ( v39 != 1 )
  {
    *(_QWORD *)(a1 + 496) = v39;
  }
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_BYTE *)(a1 + 480) = 0;
  v40 = *(_QWORD *)(a1 + 528);
  v41 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v40 + 48LL);
  v42 = *(unsigned int *)(v3 + 24);
  if ( v41 == CImmersiveMode::ValidateActivationAndBroadcastChanged )
  {
    CImmersiveMode::ValidateActivationAndBroadcastChanged(v40, v42);
  }
  else
  {
    v41(v40, v42);
  }
  *(_QWORD *)(a1 + 768) = v10;
  Buffer = 0;
  v43 = RtlPublishWnfStateData(WNF_SHEL_WINDOW_ACTIVATED, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      865LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v43,
      ExplicitScope);
  }
  if ( v35 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v44 = v88;
  if ( v88 )
  {
    v88 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v45 = v91;
  if ( v91 )
  {
    v91 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v45->lpVtbl->Release)(v45);
  }
  v46 = v86;
  if ( v86 )
  {
    v86 = 0LL;
    ((void (__fastcall *)(IUnknown *))v46->lpVtbl->Release)(v46);
  }
  v47 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v47 + 16LL))(v47);
  }
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
