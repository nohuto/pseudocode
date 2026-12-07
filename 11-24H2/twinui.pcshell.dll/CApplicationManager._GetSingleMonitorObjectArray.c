/*
 * XREFs of ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 * Callers:
 *     ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZBID@@@Z
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z
 *     ?NotifyListenersForSimulatedAppActivation@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 *     _lambda_20045b0b3bc9a0c8c612018082f6611c_::operator()
 * Callees:
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::_GetSingleMonitorObjectArray(
        CApplicationManager *this,
        struct IUnknown *a2,
        struct IObjectArray **a3)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int Instance; // edi
  struct IUnknown *v9; // rdx
  struct IUnknown *v10; // rcx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, GUID *, struct IUnknown **); // rbx
  __int64 (__fastcall *v13)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v14; // eax
  struct IUnknown *v15; // rcx
  CEnumerableObjectCollection *v16; // rcx
  CEnumerableObjectCollection *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+70h] [rbp+30h] BYREF
  struct IUnknown *v20; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)v18);
  if ( Instance < 0 )
  {
    goto LABEL_17;
  }
  v20 = 0LL;
  if ( a2 )
  {
    v19 = 0;
    ((void (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v19);
    v9 = v20;
    if ( v19 )
    {
      if ( v20 != a2 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct IUnknown *))a2->lpVtbl->AddRef)(a2, v20);
        v10 = v20;
        v9 = a2;
        v20 = a2;
        if ( v10 )
        {
          ((void (__fastcall *)(struct IUnknown *, struct IUnknown *))v10->lpVtbl->Release)(v10, a2);
          v9 = v20;
        }
      }
    }
    if ( v9 )
    {
      goto LABEL_10;
    }
  }
  v11 = *((_QWORD *)this + 70);
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v11 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Instance = v12(v11, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v20);
  if ( Instance >= 0 )
  {
    v9 = v20;
LABEL_10:
    v13 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v18[0] + 40LL);
    if ( v13 == CEnumerableObjectCollection::AddObject )
    {
      v14 = CEnumerableObjectCollection::AddObject(v18[0], v9);
    }
    else
    {
      v14 = v13(v18[0], v9);
    }
    Instance = v14;
  }
  v15 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
  }
  if ( Instance >= 0 )
  {
    Instance = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v18[0])(
                 v18[0],
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a3);
  }
LABEL_17:
  v16 = v18[0];
  if ( v18[0] )
  {
    v18[0] = 0LL;
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)Instance;
}
