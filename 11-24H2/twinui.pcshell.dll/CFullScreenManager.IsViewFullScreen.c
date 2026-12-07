/*
 * XREFs of ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z
 * Callers:
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFullScreenManager::IsViewFullScreen(CFullScreenManager *this, struct IApplicationView *a2, int *a3)
{
  int v3; // edi
  __int64 v5; // rax
  int (__fastcall *v8)(struct IApplicationView *, __int64 *); // rbx
  char v9; // dl
  IUnknown *v10; // rbx
  HRESULT v11; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **); // r14
  int PositionerProxy; // eax
  _OWORD *v15; // rax
  _OWORD *v16; // rbx
  __int128 v17; // xmm0
  char *v18; // xmm1_8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  __int128 v23; // [rsp+28h] [rbp-18h]
  char *v24; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v26; // [rsp+78h] [rbp+38h] BYREF
  struct IShellPositionerProxy *v27; // [rsp+80h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0;
  *a3 = 0;
  v5 = *(_QWORD *)a2;
  v22 = 0LL;
  v8 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(v5 + 264);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( v8(a2, &v22) < 0 )
  {
    goto LABEL_11;
  }
  v26 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetImpl'::`2'::impl,
    v9);
  v10 = (IUnknown *)*((_QWORD *)this - 9);
  v24 = &v26;
  *(_QWORD *)&v23 = a2;
  *((_QWORD *)&v23 + 1) = a3;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v11 = IUnknown_QueryService(
          v10,
          &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
          &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
          &ppvOut);
  if ( v11 >= 0 )
  {
    v12 = ppvOut;
    v27 = 0LL;
    v13 = *(__int64 (__fastcall **)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **))(*(_QWORD *)ppvOut + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    if ( v13 == ShellPositionerManager::GetPositionerProxy )
    {
      PositionerProxy = ShellPositionerManager::GetPositionerProxy((unsigned __int64)v12, a2, &v27);
    }
    else
    {
      PositionerProxy = v13((unsigned __int64)v12, a2, &v27);
    }
    if ( PositionerProxy < 0 )
    {
      v20 = (unsigned int)PositionerProxy;
      v21 = 83LL;
    }
    else
    {
      v15 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>((__int64)v15);
        v17 = v23;
        v18 = v24;
        *(_QWORD *)v16 = off_180773C80;
        v16[3] = v17;
        *((_QWORD *)v16 + 1) = &ShellPositionerHelpers::Details::ShellPositionerCallback<_lambda_1f0bee7b591eec396a7438297aca16b6_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
        *((_QWORD *)v16 + 8) = v18;
        (*(void (__fastcall **)(struct IShellPositionerProxy *, _OWORD *))(*(_QWORD *)v27 + 24LL))(v27, v16);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v16);
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_9;
      }
      v20 = 2147942414LL;
      v21 = 87LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"desktop\\internal\\shell\\inc\\private\\shellpositionerhelpers.h",
      (const char *)v20);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"desktop\\internal\\shell\\inc\\private\\shellpositionerhelpers.h",
    (const char *)(unsigned int)v11);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( !v26 )
  {
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) == 4;
    *a3 = v3;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return 0LL;
}
