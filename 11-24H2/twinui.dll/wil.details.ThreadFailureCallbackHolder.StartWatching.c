/*
 * XREFs of ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 * Callers:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z
 *     ?StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAXXZ
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ
 *     ?StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAAXXZ
 *     ?StartActivity@SoftLandingRenderActivity@SoftLandingTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ
 *     ?StartActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@56@AEBU_GUID@@@Z
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  __int64 v2; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v4; // rsi
  __int64 i; // rcx
  _QWORD *v6; // rcx
  char *v7; // rax
  signed __int64 v8; // rdx
  signed __int64 v9; // rax
  const struct wil::FailureInfo *v10; // rdx
  _BYTE v11[160]; // [rsp+20h] [rbp-A8h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    memset_0(v11, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v11, v10);
  }
  v2 = wil::details::g_pThreadFailureCallbacks;
  if ( !wil::details::g_pThreadFailureCallbacks )
  {
    goto LABEL_11;
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v2 + 8 * v4); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
    {
      v6 = (_QWORD *)(i + 16);
      goto LABEL_8;
    }
  }
  v7 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL);
  v8 = (signed __int64)v7;
  if ( v7 )
  {
    *(_DWORD *)v7 = CurrentThreadId;
    v6 = v7 + 16;
    *((_DWORD *)v7 + 1) = 0;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    do
    {
      v9 = *(_QWORD *)(v2 + 8 * v4);
      *(_QWORD *)(v8 + 8) = v9;
    }
    while ( v9 != _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8 * v4), v8, v9) );
  }
  else
  {
LABEL_11:
    v6 = 0LL;
  }
LABEL_8:
  *(_QWORD *)this = v6;
  if ( v6 )
  {
    *((_QWORD *)this + 2) = *v6;
    *v6 = this;
    *((_DWORD *)this + 6) = GetCurrentThreadId();
  }
}
