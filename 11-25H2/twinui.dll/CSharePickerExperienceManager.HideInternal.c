/*
 * XREFs of ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$_Node_handle@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@2@U_Node_handle_map_base@2@Uhstring@winrt@@U56@@std@@AEAA@QEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@AEBV?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@1@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___::_ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___
 *     wil::ScopeExit__lambda_9face86e90c875eee1113adc4086d009___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::HideInternal(CSharePickerExperienceManager *this)
{
  _QWORD *v2; // rax
  DWORD CurrentThreadId; // eax
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // rdx
  HSTRING_HEADER *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  char v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v13; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((_QWORD *)this + 83) )
  {
    v2 = std::_Node_handle<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,std::_Node_handle_map_base,winrt::hstring,winrt::hstring>::_Node_handle<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,std::_Node_handle_map_base,winrt::hstring,winrt::hstring>(
           &v12,
           (__int64)this);
    wil::ScopeExit__lambda_9face86e90c875eee1113adc4086d009___((__int64)&v10, v2);
    *((_DWORD *)this + 173) = 3;
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) State set to Hiding by HideInternal() method. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::HideInternal",
      1482,
      CurrentThreadId);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 83) + 40LL))(*((_QWORD *)this + 83), 1LL);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 1484LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      wil::details::ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___::_ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___(&v10);
      return v6;
    }
    ShellExperienceHelpers::ModalWindowHelper::StopModal((__int64 *)this + 93, v5, 0LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)&g_SessionEnded);
    v4 = CSingleViewShellExperience::Reactivate(
           (CSharePickerExperienceManager *)((char *)this + 384),
           (HSTRING)v8[1].Reserved.Reserved1,
           0LL,
           0LL);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 1490LL;
      goto LABEL_6;
    }
    v11 = 0;
    wil::details::ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___::_ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___(&v10);
  }
  else
  {
    *((_DWORD *)this + 173) = 4;
    NearbyShareUXTraceLogging::TraceLoggingInfo("CSharePickerExperienceManager::HideInternal::m_frameWrapper is captured as null");
  }
  return 0LL;
}
