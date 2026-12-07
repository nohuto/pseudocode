/*
 * XREFs of HT_UninitializeSessionGlobals
 * Callers:
 *     EnableHalftone
 * Callees:
 *     <none>
 */

void __fastcall HT_UninitializeSessionGlobals(int a1, int a2)
{
  __int64 SessionState; // rbx
  void *v3; // rcx

  SessionState = W32GetSessionState(a1, a2);
  v3 = *(void **)(SessionState + 112);
  if ( v3 )
  {
    EngFreeMem(v3);
    *(_QWORD *)(SessionState + 112) = 0LL;
  }
}
