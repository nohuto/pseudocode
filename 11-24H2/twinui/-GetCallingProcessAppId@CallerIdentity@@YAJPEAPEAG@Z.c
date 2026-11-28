/*
 * XREFs of ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180076800
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800765E8 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180164BB0 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025E570 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@Applica.c)
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x18025EDD0 (-RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU-$IAsyncOperation@W4AlarmAccess.c)
 *     ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180261200 (-GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationMode.c)
 *     ?RemoveAccess@CLockScreenStatics@@UEAAJXZ @ 0x180261760 (-RemoveAccess@CLockScreenStatics@@UEAAJXZ.c)
 *     ?RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180261860 (-RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU-$IAsyncOperation@W4BackgroundAccessStatus@B.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B6D38 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x1802D9EE0 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x1802DB768 (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180306494 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18034D880 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x18038B298 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18038B470 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180020AF4 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800768C0 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessAppId(CallerIdentity *this, unsigned __int16 **a2)
{
  int CallingProcessHandle; // eax
  unsigned __int16 **v4; // r8
  char *v5; // rcx
  unsigned int v6; // ebx
  bool v7; // cc
  int ProcessAppId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 1, &hObject);
  v5 = (char *)hObject;
  v6 = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    hObject = 0LL;
    v7 = (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
    goto LABEL_10;
  }
  ProcessAppId = CallerIdentity::GetProcessAppId((CallerIdentity *)hObject, this, v4);
  v6 = ProcessAppId;
  if ( ProcessAppId == -2147023728 || ProcessAppId == -2147024891 )
  {
    v5 = (char *)hObject;
    hObject = 0LL;
    v7 = (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_10:
    if ( v7 )
      CloseHandle(v5);
    return v6;
  }
  if ( ProcessAppId >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE8,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)ProcessAppId);
  CAutoHandle<void *>::~CAutoHandle<void *>(&hObject);
  return v6;
}
