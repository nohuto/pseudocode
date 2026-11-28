/*
 * XREFs of ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FF6BC
 * Callers:
 *     ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800D5F50 (-OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1801FB010 (-OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z.c)
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801FB090 (-OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__.c)
 *     ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z @ 0x1801FB640 (-OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FB710 (-OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801FE610 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801FEC10 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800CECE0 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F925C (-Cleanup@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F94F4 (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF674 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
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
      (void *)0x418,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    v10 = CSharePickerExperienceManager::Destroy(this, a2);
    v11 = v10;
    if ( v10 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x423,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
