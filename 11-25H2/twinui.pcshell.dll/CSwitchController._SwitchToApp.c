/*
 * XREFs of ?_SwitchToApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 * Callers:
 *     ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z
 * Callees:
 *     ?_RemoveAppWithPendingTermination@CSwitchController@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchController::_SwitchToApp(IUnknown **this, struct CSwitchController::ActivationData *a2)
{
  int Instance; // ebx
  struct IImmersiveApplication **v5; // rdi
  __int64 v6; // rcx
  LPCWSTR *v7; // rbx
  HRESULT (__fastcall *v8)(LPCWSTR *, unsigned __int16 **); // rsi
  HRESULT ApplicationId; // eax
  __int64 *v10; // rsi
  __int64 v11; // rcx
  LPVOID v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // r8d
  int v18; // [rsp+68h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF

  Instance = 0;
  v5 = (struct IImmersiveApplication **)((char *)a2 + 16);
  v6 = *((_QWORD *)a2 + 2);
  if ( v6 )
  {
    v18 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v18);
    if ( !v18 )
    {
      goto LABEL_9;
    }
    pv = 0LL;
    v7 = (LPCWSTR *)*v5;
    v8 = *(HRESULT (__fastcall **)(LPCWSTR *, unsigned __int16 **))(*(_QWORD *)*v5 + 32LL);
    CoTaskMemFree(0LL);
    if ( v8 == CImmersiveApp::GetApplicationId )
    {
      ApplicationId = CImmersiveApp::GetApplicationId(v7, (unsigned __int16 **)&pv);
    }
    else
    {
      ApplicationId = v8(v7, (unsigned __int16 **)&pv);
    }
    Instance = ApplicationId;
    if ( ApplicationId >= 0 )
    {
      Instance = CSwitchController::_RemoveAppWithPendingTermination(this, *v5);
      if ( Instance == -2147023598 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v5);
      }
    }
    CoTaskMemFree(pv);
    if ( Instance >= 0 )
    {
LABEL_9:
      v10 = (__int64 *)((char *)a2 + 24);
      if ( !*((_QWORD *)a2 + 3)
        || (*(unsigned int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)*v5 + 328LL))(*v5, 5LL)
        || (*(unsigned int (__fastcall **)(struct IImmersiveApplication *, _QWORD))(*(_QWORD *)*v5 + 328LL))(*v5, 0LL) )
      {
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        Instance = IUnknown_QueryService(
                     this[2],
                     &IID_IImmersiveApplicationManager,
                     &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                     &pv);
        if ( Instance < 0 )
        {
          goto LABEL_15;
        }
        Instance = (*(__int64 (__fastcall **)(LPVOID, struct IImmersiveApplication *, __int64))(*(_QWORD *)pv + 64LL))(
                     pv,
                     *v5,
                     1LL);
        if ( Instance < 0 )
        {
          if ( Instance == -2147024891 )
          {
LABEL_15:
            v12 = pv;
            if ( pv )
            {
              pv = 0LL;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
            }
            return (unsigned int)Instance;
          }
          v11 = *v10;
          if ( !*v10 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2 + 3);
            v17 = 0x200000;
            if ( Instance != -2147023598 )
            {
              v17 = 0;
            }
            Instance = CDelayedTileActivation_CreateInstance((__int64)*v5, v15, v17, v16, (_QWORD *)a2 + 3);
            goto LABEL_15;
          }
          if ( Instance != -2147023598 )
          {
            if ( Instance == -2147019873 )
            {
              Instance = 0;
            }
            goto LABEL_15;
          }
          Instance = 0;
          v14 = 0x200000LL;
        }
        else
        {
          v11 = *v10;
          if ( !*v10 )
          {
            goto LABEL_15;
          }
          v14 = 0x1000000LL;
        }
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, v14, (unsigned int)v14);
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)Instance;
}
