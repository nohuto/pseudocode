/*
 * XREFs of ??1Completer@?$static_lazy@VViewManagerInteropLogging@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??$WindowEventDispatcher_OnShellHookMessage@AEA_KI@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAI@Z
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@Z
 *     ?Provider@ViewManagerInteropLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

BOOL __fastcall wil::details::static_lazy<ViewManagerInteropLogging>::Completer::~Completer(EVENT_DESCRIPTOR *a1)
{
  __int64 v2; // rbx
  char *v3; // rcx
  __int64 v4; // rax

  if ( !LODWORD(a1->Keyword) )
  {
    v2 = *(_QWORD *)&a1->Id;
    v3 = *(char **)(*(_QWORD *)&a1->Id + 32LL);
    *(_QWORD *)(v2 + 16) = v3;
    *(_BYTE *)(v2 + 24) = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(v3);
    v4 = *(_QWORD *)(v2 + 8);
    *(_DWORD *)(v2 + 28) = 1;
    (*(void (__fastcall **)(__int64))(v4 + 8))(v2 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)&a1->Id, a1->Keyword, (LPVOID)(*(_QWORD *)&a1->Id + 8LL));
}
