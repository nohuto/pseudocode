/*
 * XREFs of ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?SetViewStateForDesiredAppState@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModePositioner::SwitchToAppHelper(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3,
        __int64 a4,
        void *ppvOut)
{
  unsigned int v6; // edi
  _BYTE *v9; // rbx
  int ViewLayoutBehaviorFlags; // eax
  unsigned int v11; // esi
  bool v13; // si
  HRESULT v14; // eax
  unsigned __int32 v15; // edi
  __int64 v16; // rdx
  bool *v17; // r9
  int IsLauncherVisibleOnMonitor; // eax
  int inited; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  int v22; // [rsp+30h] [rbp-10h] BYREF
  struct IUnknown *v23; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v6 = a3;
  v9 = ppvOut;
  if ( ppvOut )
  {
    *(_BYTE *)ppvOut = 0;
  }
  LODWORD(ppvOut) = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&ppvOut, a3, a4);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2638LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    return v11;
  }
  v13 = (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 88LL))(*(_QWORD *)(a1 + 248), 2LL) == 1
     && ((unsigned __int8)ppvOut & 2) != 0;
  if ( (v6 & 4) == 0
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 80LL))(*(_QWORD *)(a1 + 248), 1LL) > 1
    && !v13 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v14 = IUnknown_QueryService(
            *(IUnknown **)(a1 + 16),
            &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
            &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
            &ppvOut);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 2648LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return v15;
    }
    v14 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, _QWORD, __int64))(*(_QWORD *)ppvOut + 56LL))(
            ppvOut,
            a2,
            *(_QWORD *)(a1 + 248),
            a4);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 2649LL;
      goto LABEL_16;
    }
    if ( v9 )
    {
      *v9 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    return 0LL;
  }
  v22 = 0;
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 432) + 40LL))(*(_QWORD *)(a1 + 432), &v22);
  LOBYTE(ppvOut) = 0;
  IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                 *(IUnknown **)(a1 + 16),
                                 0LL,
                                 (struct IImmersiveLauncher *)&ppvOut,
                                 v17);
  if ( IsLauncherVisibleOnMonitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2952LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)IsLauncherVisibleOnMonitor);
  }
  if ( (_BYTE)ppvOut )
  {
    v6 |= 0x18u;
  }
  else if ( v22 )
  {
    v6 |= 8u;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  inited = TabletModePositioner::InitLayoutOperationHelper(
             (IUnknown *)a1,
             &CLSID_AppSwitchOperation,
             &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
             (void **)&v23);
  v20 = inited;
  if ( inited < 0 )
  {
    v21 = 2670LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)inited);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    return v20;
  }
  inited = ((__int64 (__fastcall *)(struct IUnknown *, struct IApplicationView *, _QWORD))v23->lpVtbl[1].Release)(
             v23,
             a2,
             v6);
  v20 = inited;
  if ( inited < 0 )
  {
    v21 = 2671LL;
    goto LABEL_32;
  }
  inited = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)a1, v23);
  v20 = inited;
  if ( inited < 0 )
  {
    v21 = 2672LL;
    goto LABEL_32;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return 0LL;
}
