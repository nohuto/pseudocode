/*
 * XREFs of PpmPerfFeedbackCounterRead
 * Callers:
 *     PpmInstallFeedbackCounters
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPerfFeedbackCounterRead(__int64 a1, char a2, _DWORD *a3, _QWORD *a4, _QWORD *a5)
{
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 result; // rax

  v9 = *(_BYTE *)(a1 + 33) == 0;
  v10 = *(_QWORD *)(a1 + 40);
  if ( !v9 )
  {
    guard_dispatch_icall_no_overrides(v10);
    if ( a4 )
    {
      if ( a5 )
      {
        *a4 = 0LL;
        *a5 = 0LL;
      }
    }
    if ( !a2 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      if ( !v11 )
      {
LABEL_9:
        result = *(unsigned int *)(a1 + 24);
        *a3 = result;
        return result;
      }
      *(_DWORD *)(a1 + 24) = -*(_QWORD *)(a1 + 8) * (unsigned __int64)*(unsigned int *)(a1 + 36) / -v11;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    goto LABEL_9;
  }
  return guard_dispatch_icall_no_overrides(v10);
}
