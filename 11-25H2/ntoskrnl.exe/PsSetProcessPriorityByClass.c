/*
 * XREFs of PsSetProcessPriorityByClass
 * Callers:
 *     <none>
 * Callees:
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSetProcessPriorityByClass
 */

void __fastcall PsSetProcessPriorityByClass(__int64 a1, int a2)
{
  if ( a2 == 2 )
  {
    PspSetProcessPriorityByClass(a1, 2);
  }
  else
  {
    PspSetProcessForegroundBackgroundRequest(a1, a2 == 1, 0);
  }
}
