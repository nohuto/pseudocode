/*
 * XREFs of EditionInitiateMouseEventProcessing
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     WakeRIT
 */

__int64 __fastcall EditionInitiateMouseEventProcessing(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v3; // edi
  __int64 result; // rax
  __int64 v5; // rdx

  v2 = a2;
  v3 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 19936) )
  {
    EtwTraceWakeMIT(1LL);
    result = WakeMIT(1LL);
  }
  else
  {
    EtwTraceWakeRIT(1LL);
    result = WakeRIT(1LL, v5);
  }
  if ( v3 )
  {
    return xxxUserBeep(440LL, 125LL, v2 == 0);
  }
  return result;
}
