/*
 * XREFs of ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ?_HasConfirmAppCloseCapability@CAppCrusher@@AEAA_NPEAUIImmersiveApplication@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppCrusher::_HandleConfirmAppClose(struct IUnknown *a1, struct IUnknown *a2, char a3, __int64 a4)
{
  unsigned int v4; // r15d
  int v5; // edi
  unsigned int v9; // ebx
  __int64 v10; // r9
  struct IUnknown v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v16; // rdx
  _DWORD v17[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v19; // [rsp+70h] [rbp+18h] BYREF

  v4 = a4;
  v5 = a3 & 4;
  if ( (a3 & 8) == 0 )
  {
    v9 = 0;
    if ( CAppCrusher::_HasConfirmAppCloseCapability((CAppCrusher *)a1, (struct IImmersiveApplication *)a2) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
        1u,
        3u,
        v10);
      v11.lpVtbl = a2->lpVtbl;
      v19 = 0;
      v17[0] = 0;
      if ( ((int (__fastcall *)(struct IUnknown *, __int64, GUID *, int *))v11.lpVtbl[6].QueryInterface)(
             a2,
             1LL,
             &GUID_cd2d3dc4_03e6_49c5_9acf_ad01ab648e99,
             &v19) >= 0
        && v19 )
      {
        v14 = CAppCrusher::_NotifyApplicationViaWindowService(a1, a2, v5 == 0, (a3 & 2) == 0, v4);
        if ( v14 >= 0 )
        {
          return v5 == 0 ? 0x8000000A : 0;
        }
        v16 = 1162LL;
        goto LABEL_11;
      }
      if ( v5 || ((int (__fastcall *)(struct IUnknown *, _DWORD *))a2->lpVtbl[14].Release)(a2, v17) < 0 || !v17[0] )
      {
        return v9;
      }
      v14 = CAppCrusher::_NotifyApplicationViaCloseRequest(a1, (struct IImmersiveApplication *)a2, v12, v13);
      if ( v14 < 0 )
      {
        v16 = 1175LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v14);
        return v9;
      }
      return (unsigned int)-2147483638;
    }
    return v9;
  }
  if ( (a3 & 4) == 0 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1117LL,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  return 0LL;
}
