/*
 * XREFs of ?ResetEdgyDataOwnership@Edgy@@YAXXZ
 * Callers:
 *     ResetEdgyDataOwnershipForCurrentThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall Edgy::ResetEdgyDataOwnership(Edgy *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(this) + 20328) )
  {
    v2 = *(_QWORD *)(W32GetUserSessionState(v1) + 20328);
    if ( *(_QWORD *)(v2 + 5400) )
    {
      v3 = *(_QWORD *)(W32GetUserSessionState(v2) + 20328);
      v6 = PtiCurrent(v5, v4);
      v7 = *(_QWORD *)(v3 + 5400);
      if ( *(struct tagTHREADINFO **)(v7 + 288) == v6 )
      {
        v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 20328);
        *(_QWORD *)(*(_QWORD *)(v8 + 5400) + 288LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 20328) + 5400LL) + 16LL) = 0;
      }
    }
  }
}
