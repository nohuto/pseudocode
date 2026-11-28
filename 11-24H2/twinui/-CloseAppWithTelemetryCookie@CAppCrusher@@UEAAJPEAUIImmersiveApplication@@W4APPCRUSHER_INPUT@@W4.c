/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180147A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180036348 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180039FD0 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180056F88 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180093C68 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009BB10 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AA638 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z @ 0x1800AA6E0 (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x1800AA788 (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD890 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x1800C0DFC (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FDF90 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@w.c)
 *     ??1ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAA@XZ @ 0x1800FEA54 (--1ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___ @ 0x180146764 (ShellPositionerHelpers--PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18014A73C (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        IUnknown **a1,
        struct IUnknown *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // r13d
  char v9; // r15
  int v10; // edi
  int v11; // ebx
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  int v14; // eax
  struct IApplicationView **v15; // r9
  char v16; // r13
  IUnknown *v17; // rcx
  unsigned int v18; // esi
  _BYTE v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  void *v23; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  char v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  int v30; // [rsp+80h] [rbp-80h]
  _QWORD v31[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v6 = a4;
  v21 = a3;
  v9 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v10 = 0;
  if ( a2 )
  {
    v29 = (unsigned __int64)(a1 + 15) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64);
    v30 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v29);
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v31,
      (__int64)"ShellAppCrusherCloseApp");
    v31[0] = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
    AppCloseTelemetry::ShellAppCrusherCloseApp::StartActivity((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, a6);
    v22 = 0;
    v20[0] = 0;
    CAppCrusher::_PreAppClosing(a1, a2, v12, &v22, v20);
    v13 = v22;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    v28 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v26, (__int64)a2);
    si128.m128i_i64[0] = __PAIR64__(v6, v21);
    v28 = v20[0];
    si128.m128i_i64[1] = __PAIR64__(v13, a5);
    v14 = CAppCrusher::_HandleConfirmAppClose((struct IUnknown *)a1, (struct IImmersiveApplication *)a2, a5, a6);
    v11 = v14;
    if ( v14 == -2147483638 )
    {
      v11 = 0;
      goto LABEL_24;
    }
    if ( v14 < 0 )
      goto LABEL_24;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    if ( (int)ApplicationViewHelpers::GetViewForApplication(a1[4], a2, (struct IImmersiveApplication *)&v23, v15) >= 0 )
    {
      v21 = 0;
      if ( (a5 & 1) != 0
        || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v23 + 88LL))(v23, &v21) < 0
        || (v16 = 1, !v21) )
      {
        v16 = 0;
      }
      ppvOut = v23;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
      v17 = a1[4];
      v25 = v16;
      ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___(
        v17,
        (__int64)v23,
        (__int64)&ppvOut);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( v22 - 1 > 1 )
    {
LABEL_22:
      v11 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)a1, (struct AC_CLOSE_INFO *)&v26);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      if ( v11 == -2147483638 )
      {
LABEL_25:
        AppCloseTelemetry::ShellAppCrusherCloseApp::Stop((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, v10, v9);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
        AppCloseTelemetry::ShellAppCrusherCloseApp::~ShellAppCrusherCloseApp((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31);
        CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v29);
        return (unsigned int)v11;
      }
LABEL_24:
      v9 = 0;
      v10 = v11;
      goto LABEL_25;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a1[4], &stru_180429688, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) >= 0 )
    {
      v21 = 0;
      v18 = (a5 & 0x20 | 0xC) >> 2;
      if ( (*(unsigned int (__fastcall **)(void *, struct IUnknown *, _QWORD, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             v18,
             &v21) == -2147483638 )
      {
        if ( (v21 & 0x20F4E) != 0 )
        {
          v11 = CAppCrusher::_ShowPopup(a1, v21, &v26);
          if ( v11 < 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            v28 = 0;
          }
          else
          {
            v11 = -2147483638;
          }
          goto LABEL_21;
        }
        (*(void (__fastcall **)(void *, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          a2,
          v18 & 0xFFFFFFFE,
          0LL);
      }
      CAppCrusher::_PerformPostTerminationTasks(
        a1,
        (int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))a2,
        0LL);
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( v11 < 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
  v11 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16B,
    (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    (const char *)0x80004003LL);
  return (unsigned int)v11;
}
