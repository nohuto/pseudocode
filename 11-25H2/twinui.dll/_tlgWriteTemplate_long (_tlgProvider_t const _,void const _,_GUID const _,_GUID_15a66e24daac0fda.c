/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 * Callers:
 *     ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ
 *     ?RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v8; // [rsp+58h] [rbp-28h]
  int v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+64h] [rbp-1Ch]
  __int64 v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+70h] [rbp-10h]
  int v13; // [rsp+74h] [rbp-Ch]

  v13 = 0;
  v11 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v12 = 8;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v9 = *(unsigned __int16 *)(a2 + 11);
  v8 = a2 + 11;
  UserData.Reserved = 2;
  v10 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, 0LL, 3u, &UserData);
}
