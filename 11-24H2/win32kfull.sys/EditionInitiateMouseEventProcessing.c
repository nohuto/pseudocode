/*
 * XREFs of EditionInitiateMouseEventProcessing
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     WakeRIT
 */

__int64 __fastcall EditionInitiateMouseEventProcessing(__int64 a1, int a2)
{
  int v3; // edi
  __int64 result; // rax

  v3 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 19936) )
  {
    EtwTraceWakeMIT(1LL);
    result = WakeMIT(1LL);
  }
  else
  {
    EtwTraceWakeRIT(1LL);
    result = WakeRIT(1LL);
  }
  if ( v3 )
  {
    return xxxUserBeep(440LL, 125, a2 == 0);
  }
  return result;
}
