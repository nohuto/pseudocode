/*
 * XREFs of HT_UninitializeSessionGlobals
 * Callers:
 *     EnableHalftone
 * Callees:
 *     <none>
 */

void __fastcall HT_UninitializeSessionGlobals(__int64 a1)
{
  __int64 SessionState; // rbx
  void *v2; // rcx

  SessionState = W32GetSessionState(a1);
  v2 = *(void **)(SessionState + 112);
  if ( v2 )
  {
    EngFreeMem(v2);
    *(_QWORD *)(SessionState + 112) = 0LL;
  }
}
