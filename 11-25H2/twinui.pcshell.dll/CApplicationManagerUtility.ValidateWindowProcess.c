/*
 * XREFs of ?ValidateWindowProcess@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4WINDOW_BELONGS_TO_PROCESSTYPE@1@@Z
 * Callers:
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 *     ?HandleCreation@CCharmsWindowManager@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?GetPackageSidFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAX@Z
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z
 */

bool __fastcall CApplicationManagerUtility::ValidateWindowProcess(CallerIdentity *a1, int a2, void **a3)
{
  bool v3; // bl
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+38h] [rbp+10h] BYREF
  PSID AppContainerSid; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    AppContainerSid = 0LL;
    if ( CallerIdentity::GetPackageSidFromWindow(a1, &AppContainerSid, a3) >= 0 )
    {
      AppContainerSidType = NotAppContainerSidType;
      if ( !RtlGetAppContainerSidType(AppContainerSid, &AppContainerSidType) )
      {
        v3 = AppContainerSidType == ChildAppContainerSidType;
      }
      LocalFree(AppContainerSid);
    }
  }
  else
  {
    AppContainerSidType = NotAppContainerSidType;
    if ( (int)CallerIdentity::GetProcessTypeFromWindow(
                a1,
                (PROCESS_UICONTEXT *)&AppContainerSidType,
                (enum PROCESS_UICONTEXT *)a3) >= 0 )
    {
      return AppContainerSidType == ParentAppContainerSidType;
    }
  }
  return v3;
}
