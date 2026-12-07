/*
 * XREFs of ?CitpInteractionSummaryGetOutstanding@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_PROCESS@@G@Z
 * Callers:
 *     ?CitpProcessInfoCleanup@@YAXPEAU_CIT_PROCESS@@@Z
 * Callees:
 *     ?CitpGetProgDataFromProcessContext@@YAPEAU_CIT_PROG_DATA@@PEAU_CIT_PROCESS@@@Z
 */

struct _CIT_INTERACTION_SUMMARY *__fastcall CitpInteractionSummaryGetOutstanding(struct _CIT_PROCESS *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  struct _CIT_PROG_DATA *ProgDataFromProcessContext; // rax
  struct _CIT_INTERACTION_SUMMARY *result; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20088);
  v5 = *(_DWORD *)(v3 + 12);
  if ( (v5 & 1) == 0 )
  {
    return 0LL;
  }
  if ( (v5 & 2) != 0 )
  {
    ProgDataFromProcessContext = CitpGetProgDataFromProcessContext(a1, v3, v4);
    if ( !ProgDataFromProcessContext )
    {
      return 0LL;
    }
    result = (struct _CIT_INTERACTION_SUMMARY *)*((_QWORD *)ProgDataFromProcessContext + 11);
  }
  else
  {
    result = (struct _CIT_INTERACTION_SUMMARY *)*((_QWORD *)a1 + 4);
  }
  if ( result && *(struct _CIT_INTERACTION_SUMMARY **)result != result )
  {
    *((_WORD *)result + 57) |= 0x10u;
    return result;
  }
  return 0LL;
}
