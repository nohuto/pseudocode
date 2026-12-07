/*
 * XREFs of ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z
 *     ?ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TabletModePositionerHelpers::GetTabletModePositioner(
        IUnknown *punk,
        struct IUnknown *ppvOut,
        struct ITabletModePositioner **a3)
{
  const char *v5; // r9
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, _QWORD, GUID *, GUID *, __int64 *); // rdi
  __int64 *v10; // rax
  HRESULT Service; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *punka; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOuta; // [rsp+60h] [rbp+30h] BYREF

  ppvOut->lpVtbl = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      14LL,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      v5);
  }
  ppvOuta = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOuta);
  v6 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOuta);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      17LL,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)v6);
LABEL_10:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOuta);
    return v7;
  }
  v8 = ppvOuta;
  punka = 0LL;
  v9 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)ppvOuta + 72LL);
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&punka);
  Service = v9(v8, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v10);
  v7 = Service;
  if ( Service < 0 )
  {
    v12 = 20LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)Service);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punka);
    goto LABEL_10;
  }
  Service = IUnknown_QueryService(
              punka,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              (void **)&ppvOut->lpVtbl);
  v7 = Service;
  if ( Service < 0 )
  {
    v12 = 21LL;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punka);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOuta);
  return 0LL;
}
