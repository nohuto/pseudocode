/*
 * XREFs of PopPluginRequestComponentPerfState
 * Callers:
 *     PopFxIssueComponentPerfStateChanges
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

char __fastcall PopPluginRequestComponentPerfState(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char *a5)
{
  ULONG_PTR v5; // rbx
  char v6; // dl
  char result; // al

  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
  {
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(33LL) )
    {
      PopFxBugCheck(0x605uLL, 0x21uLL, v5, 0LL);
    }
    v6 = 0;
    result = 0;
  }
  else
  {
    v6 = 1;
    result = 1;
  }
  if ( result )
  {
    *a5 = v6;
  }
  return result;
}
