/*
 * XREFs of ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::_CreatePerMonitorComponents(
        CApplicationManager *this,
        struct IServiceProvider *a2,
        struct IImmersiveMonitor *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r15
  int v7; // r12d
  CEnumerableObjectCollection *v8; // rcx
  __int64 (__fastcall *v9)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rax
  CCriticalFailureHandler *v10; // rcx
  int v11; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v13; // rcx
  CCriticalFailureHandler *v14; // rcx
  unsigned int i; // esi
  CCriticalFailureHandler *v16; // rcx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v19; // rax
  CCriticalFailureHandler *v20; // rcx
  int v21; // r9d
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v24; // rax
  void *v25; // rcx
  __int64 v27; // [rsp+30h] [rbp-30h] BYREF
  void *v28; // [rsp+38h] [rbp-28h] BYREF
  __int64 v29[2]; // [rsp+40h] [rbp-20h] BYREF
  int v30; // [rsp+50h] [rbp-10h]
  int v31; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+50h] BYREF
  int v33; // [rsp+B8h] [rbp+58h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL));
  v29[1] = (__int64)v6;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6, 1);
  v30 = v7;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v8 = (CEnumerableObjectCollection *)*((_QWORD *)this + 72);
  v9 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
  if ( v9 == CEnumerableObjectCollection::GetAt )
  {
    CEnumerableObjectCollection::GetAt(v8, 0, &GUID_611aa8fe_b694_4129_86af_2c2553fff785, &v28);
  }
  else
  {
    v9(v8, 0, &GUID_611aa8fe_b694_4129_86af_2c2553fff785, &v28);
  }
  v11 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, void *))(*(_QWORD *)a3 + 32LL))(a3, v28);
  v31 = v11;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v10, &v31);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    v11 = v31;
  }
  if ( v11 >= 0 )
  {
    goto LABEL_11;
  }
  if ( v11 != -2147024882 && v11 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v10, &v31, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5199);
    v11 = v31;
  }
  if ( v11 >= 0 )
  {
LABEL_11:
    v27 = 0LL;
    QueryService = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
            a2,
            &IID_IImmersiveShellCreationBehavior,
            &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
            &v27);
    v31 = v11;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v13, &v31);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v11 = v31;
    }
    if ( v11 >= 0 )
    {
      goto LABEL_18;
    }
    if ( v11 != -2147024882 && v11 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v13, &v31, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5203);
      v11 = v31;
    }
    if ( v11 >= 0 )
    {
LABEL_18:
      v32 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v27 + 72LL))(v27, 0LL, &v32);
      v31 = v11;
      for ( i = 0; ; ++i )
      {
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v14, &v31);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v11 = v31;
        }
        if ( v11 < 0 )
        {
          if ( v11 != -2147024882 && v11 != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(v14, &v31, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5208);
            v11 = v31;
          }
          if ( v11 < 0 )
          {
            goto LABEL_52;
          }
        }
        if ( i >= v32 )
        {
          goto LABEL_52;
        }
        v29[0] = 0LL;
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
        {
          break;
        }
        v33 = 1;
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v27 + 88LL))(v27, 0LL, i, &v33);
        v31 = v11;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v16, &v31);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v11 = v31;
        }
        if ( v11 >= 0 )
        {
          goto LABEL_35;
        }
        if ( v11 != -2147024882 && v11 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v16, &v31, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5222);
          v11 = v31;
        }
        if ( v11 >= 0 )
        {
LABEL_35:
          if ( v33 )
          {
            v17 = v27;
            v18 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 80LL);
            v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(v29);
            v11 = v18(v17, 0LL, i, &GUID_00000000_0000_0000_c000_000000000046, v19);
            v31 = v11;
            if ( !CRVPrivate::cfhImmersiveShellStartup )
            {
              CCriticalFailureHandler::GetFakeFailure(v20, &v31);
              CRVPrivate::cfhImmersiveShellStartup = 1;
              v11 = v31;
            }
            if ( v11 < 0 )
            {
              if ( v11 != -2147024882 && v11 != -2144862209 )
              {
                v21 = 5225;
                goto LABEL_48;
              }
              goto LABEL_49;
            }
            goto LABEL_50;
          }
        }
LABEL_51:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v29);
      }
      v22 = v27;
      v23 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 80LL);
      v24 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(v29);
      v11 = v23(v22, 0LL, i, &GUID_00000000_0000_0000_c000_000000000046, v24);
      v31 = v11;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v20, &v31);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v11 = v31;
      }
      if ( v11 < 0 )
      {
        if ( v11 != -2147024882 && v11 != -2144862209 )
        {
          v21 = 5234;
LABEL_48:
          CCriticalFailureHandler::HandleFailure(v20, &v31, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", v21);
          v11 = v31;
        }
LABEL_49:
        if ( v11 < 0 )
        {
          goto LABEL_51;
        }
      }
LABEL_50:
      v31 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64))(*(_QWORD *)a3 + 32LL))(a3, v29[0]);
      v11 = v31;
      goto LABEL_51;
    }
LABEL_52:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  v25 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( v7 >= 0 )
  {
    LeaveCriticalSection(v6);
  }
  return (unsigned int)v11;
}
