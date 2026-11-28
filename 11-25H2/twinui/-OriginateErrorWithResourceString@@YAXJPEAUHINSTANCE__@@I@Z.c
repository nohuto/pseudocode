/*
 * XREFs of ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801616B0
 * Callers:
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801633D0 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180164574 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1801649E8 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x180164A54 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180164CC0 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180164DEC (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180164FC0 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801655DC (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appo.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180165914 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180165A8C (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@A.c)
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x18025E258 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18025E980 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x180260E58 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x180261104 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A7130 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z @ 0x1802ED1E0 (-ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F2BAC (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180305294 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall OriginateErrorWithResourceString(unsigned int a1, HINSTANCE a2, UINT a3)
{
  HINSTANCE v4; // r10
  unsigned int StringW; // eax
  __int64 Buffer; // [rsp+38h] [rbp+10h] BYREF

  Buffer = 0LL;
  v4 = a2;
  if ( !a2 )
    v4 = (HINSTANCE)&_ImageBase;
  StringW = LoadStringW(v4, a3, (LPWSTR)&Buffer, 0);
  if ( StringW )
    RoOriginateErrorW(a1, StringW, Buffer);
}
