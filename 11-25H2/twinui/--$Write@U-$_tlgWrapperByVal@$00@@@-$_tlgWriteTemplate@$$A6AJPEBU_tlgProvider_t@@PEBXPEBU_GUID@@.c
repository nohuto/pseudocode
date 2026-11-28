/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800BDC94
 * Callers:
 *     ??$SessionIdleState@AEA_N@SingleViewExperienceTelemetry@@SAXAEA_N@Z @ 0x180067C14 (--$SessionIdleState@AEA_N@SingleViewExperienceTelemetry@@SAXAEA_N@Z.c)
 *     ??$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z @ 0x180107F04 (--$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z.c)
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z @ 0x18014F19C (--$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z @ 0x180269CB0 (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x180274B88 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1802C44B4 (--$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1802C4994 (--$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z.c)
 *     ??$OnDevicePostureChange@AEB_N@WindowMessageServiceTelemetry@@SAXAEB_N@Z @ 0x1803654DC (--$OnDevicePostureChange@AEB_N@WindowMessageServiceTelemetry@@SAXAEB_N@Z.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x180365D54 (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-30h]
  int v9; // [rsp+54h] [rbp-2Ch]
  unsigned __int8 *v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+64h] [rbp-1Ch]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+70h] [rbp-10h]
  int v15; // [rsp+74h] [rbp-Ch]

  v15 = 0;
  v13 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v14 = 1;
  v8 = *UserData;
  v11 = *(unsigned __int16 *)(a2 + 11);
  v10 = a2 + 11;
  v12 = 1;
  v9 = 2;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
