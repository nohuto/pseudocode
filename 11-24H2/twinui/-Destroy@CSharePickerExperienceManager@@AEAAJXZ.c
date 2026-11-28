/*
 * XREFs of ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA3B4
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18020082C (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800CF210 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801FA11C (-Cleanup@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1801FBCE0 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1802007E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Destroy(
        CSharePickerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v2; // eax
  DWORD CurrentThreadId; // eax
  int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_DWORD *)this + 173);
  if ( v2 != 4 )
  {
    if ( v2 == 3 || (v5 = CSharePickerExperienceManager::Hide(this), v5 >= 0) )
    {
      v5 = CSingleViewShellExperience::DestroyView((CSharePickerExperienceManager *)((char *)this + 384), a2);
      if ( v5 >= 0 )
      {
        CSharePickerExperienceManager::Cleanup(this);
        return 0LL;
      }
      v6 = 1083LL;
    }
    else
    {
      v6 = 1080LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingInfo(
    "%S(%d) Already destroyed. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::Destroy",
    1073,
    CurrentThreadId);
  return 0LL;
}
