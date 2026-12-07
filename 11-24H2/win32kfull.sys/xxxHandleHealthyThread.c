/*
 * XREFs of ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     EditionxxxHandleGhostOnThreadDestroyed
 * Callees:
 *     ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 */

void __fastcall xxxHandleHealthyThread(struct tagTHREADINFO *a1)
{
  int i; // eax
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct tagTHREADINFO **v7; // rbx

  for ( i = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0);
        i < 0;
        i = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) )
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 134, 0x7FFFFFFFu);
    v3 = 0;
    W32GetUserSessionState(a1);
    do
    {
      v4 = *(_QWORD *)(W32GetUserSessionState(a1) + 21072) + 32LL * v3;
      v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21016);
      if ( *(_BYTE *)(v4 + 24) == 1 )
      {
        v7 = *(struct tagTHREADINFO ***)(v6 + 40LL * v3);
        if ( v7[2] == a1 )
        {
          if ( IsWindowGhosted(*(const struct tagWND **)(v6 + 40LL * v3)) )
          {
            xxxHandleHealthyWindow((struct tagWND *)v7);
          }
        }
      }
      ++v3;
    }
    while ( v3 <= *(_DWORD *)(W32GetUserSessionState(v6) + 21000) );
  }
}
