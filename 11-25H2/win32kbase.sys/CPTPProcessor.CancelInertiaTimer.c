/*
 * XREFs of ?CancelInertiaTimer@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CPTPProcessor::CancelInertiaTimer(CPTPProcessor *this, __int64 a2)
{
  __int64 UserSessionState; // rax

  if ( *((_BYTE *)this + 392) )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    ZwCancelTimer(*(HANDLE *)(*(_QWORD *)(UserSessionState + 17896) + 480LL), 0LL);
    *((_BYTE *)this + 392) = 0;
  }
  *((_DWORD *)this + 97) &= ~1u;
}
