/*
 * XREFs of ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FBEC0
 * Callers:
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1801FBCE0 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FCA60 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18008CA2C (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1802007E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021643C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::HideInternal(CSharePickerExperienceManager *this)
{
  DWORD CurrentThreadId; // eax
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  DWORD v9; // eax
  HSTRING_HEADER v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((_QWORD *)this + 83) )
  {
    *((_DWORD *)this + 173) = 3;
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) State set to Hiding by HideInternal() method. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::HideInternal",
      1485,
      CurrentThreadId);
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 83) + 40LL))(*((_QWORD *)this + 83), 1LL);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 1487LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      *((_DWORD *)this + 173) = 4;
      v9 = GetCurrentThreadId();
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        "%S(%d) State set to Destroyed by HideInternal() ScopeExit. ThreadId=%u",
        (const wchar_t *)"CSharePickerExperienceManager::HideInternal::<lambda_9064bd3b18b376c031e8030364e1628a>::operator ()",
        1482,
        v9);
      return v5;
    }
    ShellExperienceHelpers::ModalWindowHelper::StopModal((__int64 *)this + 96, v4, 0LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const WCHAR **)&g_SessionEnded, v7);
    v3 = CSingleViewShellExperience::Reactivate(
           (CSharePickerExperienceManager *)((char *)this + 384),
           (HSTRING)v8[1].Reserved.Reserved1,
           0LL,
           0LL);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 1493LL;
      goto LABEL_6;
    }
  }
  else
  {
    *((_DWORD *)this + 173) = 4;
    NearbyShareUXTraceLogging::TraceLoggingInfo("CSharePickerExperienceManager::HideInternal::m_frameWrapper is captured as null");
  }
  return 0LL;
}
