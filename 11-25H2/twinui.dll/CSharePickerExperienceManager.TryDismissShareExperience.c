/*
 * XREFs of ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z
 *     ?OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 */

__int64 __fastcall CSharePickerExperienceManager::TryDismissShareExperience(
        CSharePickerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  DWORD CurrentThreadId; // eax
  DWORD v4; // eax
  DWORD v6; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 173) == 3 )
  {
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) Already in Hiding state when processing TryDismiss, checking if cleanup needed. Current registrations: mess"
      "age=%d, view=%d. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::TryDismissShareExperience",
      1041,
      *((_DWORD *)this + 94) != 0,
      *((_DWORD *)this + 62) != 0,
      CurrentThreadId);
    if ( !*((_DWORD *)this + 94) && !*((_DWORD *)this + 62) )
    {
      v4 = GetCurrentThreadId();
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        "%S(%d) No active registrations, letting normal cleanup process continue. ThreadId=%u",
        (const wchar_t *)"CSharePickerExperienceManager::TryDismissShareExperience",
        1053,
        v4);
      return 0LL;
    }
    v6 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) Active registrations detected while Hiding, completing cleanup to prevent stale state. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::TryDismissShareExperience",
      1047,
      v6);
    v8 = CSingleViewShellExperience::DestroyView((CSharePickerExperienceManager *)((char *)this + 384), v7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      CSharePickerExperienceManager::Cleanup(this);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1048LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    v10 = CSharePickerExperienceManager::Destroy(this, a2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1059LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
