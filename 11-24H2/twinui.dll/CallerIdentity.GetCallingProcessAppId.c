/*
 * XREFs of ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 *     ?RemoveAccess@CLockScreenStatics@@UEAAJXZ
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessAppId(CallerIdentity *this, unsigned __int16 **a2)
{
  int CallingProcessHandle; // eax
  unsigned __int16 **v4; // r8
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v5; // r9
  char *v6; // rcx
  unsigned int v7; // ebx
  bool v8; // cc
  int ProcessAppId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 1, &hObject);
  v6 = (char *)hObject;
  v7 = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    hObject = 0LL;
    v8 = (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
    goto LABEL_10;
  }
  ProcessAppId = CallerIdentity::GetProcessAppId((CallerIdentity *)hObject, this, v4, v5);
  v7 = ProcessAppId;
  if ( ProcessAppId == -2147023728 || ProcessAppId == -2147024891 )
  {
    v6 = (char *)hObject;
    hObject = 0LL;
    v8 = (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_10:
    if ( v8 )
    {
      CloseHandle(v6);
    }
    return v7;
  }
  if ( ProcessAppId >= 0 )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      232LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)ProcessAppId);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(&hObject);
  return v7;
}
