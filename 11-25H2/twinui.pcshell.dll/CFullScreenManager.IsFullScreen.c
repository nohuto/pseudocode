/*
 * XREFs of ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFullScreenManager::IsFullScreen(
        CFullScreenManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        int *a3)
{
  IUnknown *v6; // rbx
  HRESULT v7; // eax
  int v8; // ebx
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, __int64 (__fastcall ***)(__int64, int *, __int64 *), struct IApplicationView **); // rax
  int ViewForApplication; // eax
  struct IApplicationView *v11; // rdi
  int (__fastcall *v12)(struct IApplicationView *, __int64 *); // rbx
  char v13; // dl
  IUnknown *v14; // rbx
  HRESULT Service; // eax
  ShellPositionerManager *v16; // rbx
  __int64 (__fastcall *v17)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **); // rsi
  int PositionerProxy; // eax
  _OWORD *v19; // rax
  _OWORD *v20; // rbx
  __int128 v21; // xmm0
  void **v22; // xmm1_8
  __int64 v24; // r9
  __int64 v25; // rdx
  struct IApplicationView *v26; // [rsp+20h] [rbp-30h] BYREF
  __int64 v27; // [rsp+28h] [rbp-28h] BYREF
  __int128 v28; // [rsp+30h] [rbp-20h]
  void **p_ppvOut; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF
  struct IShellPositionerProxy *v32; // [rsp+90h] [rbp+40h] BYREF
  ShellPositionerManager *v33; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  v6 = (IUnknown *)*((_QWORD *)this - 9);
  v26 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         v6,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      94LL,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 (__fastcall ***)(__int64, int *, __int64 *), struct IApplicationView **))(*(_QWORD *)ppvOut + 56LL);
    if ( v9 == CApplicationViewManager::GetViewForApplication )
    {
      ViewForApplication = CApplicationViewManager::GetViewForApplication((RTL_SRWLOCK *)ppvOut, a2, &v26);
    }
    else
    {
      ViewForApplication = v9((RTL_SRWLOCK *)ppvOut, a2, &v26);
    }
    v8 = 0;
    if ( ViewForApplication < 0 )
    {
      v8 = ViewForApplication;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_18;
  }
  v11 = v26;
  *a3 = 0;
  v27 = 0LL;
  v12 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v11 + 264LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  if ( v12(v11, &v27) >= 0 )
  {
    LOBYTE(ppvOut) = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::__private_IsEnabledPreCheck(
      `wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetImpl'::`2'::impl,
      v13);
    v14 = (IUnknown *)*((_QWORD *)this - 9);
    v33 = 0LL;
    p_ppvOut = &ppvOut;
    *(_QWORD *)&v28 = v11;
    *((_QWORD *)&v28 + 1) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Service = IUnknown_QueryService(
                v14,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&v33);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\shellpositionerhelpers.h",
        (const char *)(unsigned int)Service);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      if ( !(_BYTE)ppvOut )
      {
        *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) == 4;
      }
      goto LABEL_17;
    }
    v16 = v33;
    v32 = 0LL;
    v17 = *(__int64 (__fastcall **)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **))(*(_QWORD *)v33 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    if ( v17 == ShellPositionerManager::GetPositionerProxy )
    {
      PositionerProxy = ShellPositionerManager::GetPositionerProxy((unsigned __int64)v16, v11, &v32);
    }
    else
    {
      PositionerProxy = v17((unsigned __int64)v16, v11, &v32);
    }
    if ( PositionerProxy < 0 )
    {
      v24 = (unsigned int)PositionerProxy;
      v25 = 83LL;
    }
    else
    {
      v19 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v20 = v19;
      if ( v19 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>((__int64)v19);
        v21 = v28;
        v22 = p_ppvOut;
        *(_QWORD *)v20 = off_180784EE8;
        v20[3] = v21;
        *((_QWORD *)v20 + 1) = &ShellPositionerHelpers::Details::ShellPositionerCallback<_lambda_1f0bee7b591eec396a7438297aca16b6_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
        *((_QWORD *)v20 + 8) = v22;
        (*(void (__fastcall **)(struct IShellPositionerProxy *, _OWORD *))(*(_QWORD *)v32 + 24LL))(v32, v20);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v20);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        goto LABEL_15;
      }
      v24 = 2147942414LL;
      v25 = 87LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"desktop\\internal\\shell\\inc\\private\\shellpositionerhelpers.h",
      (const char *)v24);
    goto LABEL_14;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v8 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v8;
}
