/*
 * XREFs of ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 * Callers:
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAA_NAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z
 *     ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z
 *     ?ForgetAllApplications@CApplicationManager@@UEAAXXZ
 *     ?ForgetApplication@CApplicationManager@@UEAAJPEBG@Z
 *     ?ForgetApplicationByHostId@CApplicationManager@@UEAAJPEBG_K@Z
 *     ?ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z
 *     ?TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PEBUTransferWindowOptions@@@Z
 *     ?UnensureApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     CActivationBasedCollection_Microsoft::WRL::ComPtr_IImmersiveApplicationInternal___::ForEachBackwards__lambda_102eb91890a206a003c0de1a94bbc83e___
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByHostId@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByHostId@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_DeleteApplicationData@CApplicationManager@@AEAAJPEBGAEB_K@Z
 *     ?_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_qSdL
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=7
int __fastcall CApplicationManager::_ForgetApplicationNoLock(CApplicationManager *a1, IUnknown *a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int result; // eax
  const unsigned __int16 *v9; // rax
  const wchar_t *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  void (__fastcall *v13)(char *, unsigned __int64 *); // rbx
  ULONG (__cdecl *Release)(IUnknown *); // rbx
  unsigned int i; // r14d
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  CallerIdentity *v24; // [rsp+58h] [rbp-8h] BYREF
  char v25; // [rsp+98h] [rbp+38h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF

  v25 = 0;
  ((void (__fastcall *)(IUnknown *, _QWORD, char *))a2->lpVtbl[6].AddRef)(a2, a3, &v25);
  CApplicationManager::_RemoveApplication(a1, a2);
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    ((void (__fastcall *)(IUnknown *))a2->lpVtbl[6].Release)(a2);
    v20 = ((__int64 (__fastcall *)(IUnknown *))a2->lpVtbl[1].QueryInterface)(a2);
    WPP_SF_qSdL(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), v5, v6, a2);
  }
  v22 = -1LL;
  v26 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  result = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
             &v26);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v22);
    if ( result >= 0 )
    {
      v23 = v22;
      v24 = 0LL;
      result = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByHostId>(
                 (_QWORD *)a1 + 79,
                 &v23,
                 (__int64 *)&v24,
                 (unsigned __int64 *)&v21,
                 v20);
      if ( result < 0 )
      {
        v9 = (const unsigned __int16 *)((__int64 (__fastcall *)(IUnknown *))a2->lpVtbl[1].QueryInterface)(a2);
        CApplicationManager::_DeleteApplicationData(a1, v9, &v22);
        result = *(_DWORD *)&WPP_GLOBAL_Control;
        if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
          && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
        {
          v10 = (const wchar_t *)((__int64 (__fastcall *)(IUnknown *))a2->lpVtbl[1].QueryInterface)(a2);
          result = WPP_SF_S(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), v11, v12, v10);
        }
      }
    }
  }
  if ( v25 )
  {
    v13 = *(void (__fastcall **)(char *, unsigned __int64 *))(*((_QWORD *)a1 + 88) + 8LL);
    v23 = (unsigned __int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
    v13((char *)a1 + 704, &v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v21 = 0LL;
    Release = a2->lpVtbl[14].Release;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( ((int (__fastcall *)(IUnknown *, __int64, GUID *, __int64 *))Release)(
           a2,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v21) >= 0 )
    {
      v23 = 0LL;
      for ( i = 0; ; ++i )
      {
        v16 = v21;
        v17 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 32LL);
        v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((__int64 *)&v23);
        if ( v17(v16, i, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v18) < 0 )
        {
          break;
        }
        v24 = 0LL;
        if ( (*(int (__fastcall **)(unsigned __int64, CallerIdentity **))(*(_QWORD *)v23 + 32LL))(v23, &v24) >= 0 )
        {
          CApplicationManager::_UpdatePerApplicationDataIfNeeded(
            (__int64)a1,
            (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2,
            v24,
            1);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    }
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  v19 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return result;
}
