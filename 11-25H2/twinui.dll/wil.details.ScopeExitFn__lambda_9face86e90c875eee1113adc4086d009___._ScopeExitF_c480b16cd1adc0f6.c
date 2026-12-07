/*
 * XREFs of wil::details::ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___::_ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___
 * Callers:
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 *     _CSharePickerExperienceManager::HideInternal_::_1_::dtor$0
 * Callees:
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 */

void __fastcall wil::details::ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___::_ScopeExitFn__lambda_9face86e90c875eee1113adc4086d009___(
        __int64 *a1)
{
  __int64 v1; // rax
  DWORD CurrentThreadId; // eax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_DWORD *)(v1 + 692) = 4;
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) State set to Destroyed by HideInternal() ScopeExit. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::HideInternal::<lambda_9face86e90c875eee1113adc4086d009>::operator ()",
      1479,
      CurrentThreadId);
  }
}
