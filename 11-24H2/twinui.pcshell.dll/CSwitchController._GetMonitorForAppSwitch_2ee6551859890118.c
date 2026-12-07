/*
 * XREFs of ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z
 * Callers:
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54471169@@@details@wil@@QEAA_NXZ
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSwitchController::_GetMonitorForAppSwitch(
        CSwitchController *this,
        struct IImmersiveMonitor *a2,
        struct IUnknown *a3,
        struct IImmersiveMonitor **a4)
{
  __int64 (__fastcall ****v7)(CallerIdentity *, GUID *, __int64 *); // r14
  IUnknown *v8; // rbx
  struct IObjectArray **v9; // r9
  __int64 (__fastcall ***v10)(CallerIdentity *, GUID *, __int64 *); // rcx
  HRESULT v11; // edi
  unsigned int v12; // esi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, struct IImmersiveMonitor **); // rdi
  IUnknown *v17; // rbx
  void *v18; // rbx
  __int64 (__fastcall *v19)(void *, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **); // rdi
  void *v20; // rbx
  __int64 (__fastcall *v21)(void *, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **); // rdi
  struct IImmersiveMonitor *v22; // rax
  int v24; // [rsp+30h] [rbp-30h] BYREF
  struct IImmersiveMonitor *v25; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v26[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v25 = 0LL;
  punk[0] = 0LL;
  *(_QWORD *)v26 = 0LL;
  v7 = (__int64 (__fastcall ****)(CallerIdentity *, GUID *, __int64 *))((char *)this + 16);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54471169>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54471169>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)punk, v7);
    v8 = punk[0];
    if ( !punk[0] )
    {
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
    v10 = (__int64 (__fastcall ***)(CallerIdentity *, GUID *, __int64 *))v8;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
    v10 = *v7;
  }
  if ( (int)CallerIdentity::FindAllApplicationsByAppID(v10, a3, v26, v9) >= 0 )
  {
    LODWORD(ppvOut) = 0;
    v11 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)v26 + 24LL))(*(_QWORD *)v26, &ppvOut);
    v12 = 0;
    if ( v11 >= 0 )
    {
      while ( v12 < (unsigned int)ppvOut )
      {
        v27 = 0LL;
        v13 = *(_QWORD *)v26;
        v14 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v26 + 32LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
        v11 = v14(v13, v12, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v27);
        if ( v11 >= 0 )
        {
          v24 = 0;
          v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 64LL))(v27, &v24);
          if ( v11 >= 0 )
          {
            if ( v24 )
            {
              v15 = v27;
              v16 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v27 + 232LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
              v11 = v16(v15, &v25);
              if ( v11 >= 0 )
              {
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
                break;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
        ++v12;
        if ( v11 < 0 )
        {
          goto LABEL_16;
        }
      }
      if ( v25 )
      {
        goto LABEL_26;
      }
    }
  }
LABEL_16:
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)&v25, (__int64)a2);
    v11 = 0;
LABEL_26:
    v22 = v25;
    v25 = 0LL;
    *a4 = v22;
    goto LABEL_27;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54471169>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54471169>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)punk, v7);
    v11 = -2147019873;
    v17 = punk[0];
    if ( !punk[0] )
    {
      goto LABEL_27;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v11 = IUnknown_QueryService(
            v17,
            (const GUID *const)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &ppvOut);
    if ( v11 >= 0 )
    {
      v18 = ppvOut;
      v19 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)ppvOut
                                                                                                  + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v11 = v19(v18, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v25);
    }
  }
  else
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v11 = IUnknown_QueryService(
            (IUnknown *)*v7,
            (const GUID *const)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &ppvOut);
    if ( v11 >= 0 )
    {
      v20 = ppvOut;
      v21 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)ppvOut
                                                                                                  + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v11 = v21(v20, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v25);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( v11 >= 0 )
  {
    goto LABEL_26;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)v11;
}
