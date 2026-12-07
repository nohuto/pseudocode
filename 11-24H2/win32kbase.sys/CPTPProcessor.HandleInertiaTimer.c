/*
 * XREFs of ?HandleInertiaTimer@CPTPProcessor@@QEAAXXZ
 * Callers:
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 */

void __fastcall CPTPProcessor::HandleInertiaTimer(struct tagPOINT *this, __int64 a2, __int64 a3)
{
  CInertiaManager *v4; // rcx

  if ( LOBYTE(this[49].x) && (this[48].y & 1) != 0 )
  {
    W32GetUserSessionState(this, a2, a3);
    CInertiaManager::PostInertiaMessage(v4, 571LL, (const struct INERTIA_INFO_INTERNAL *)&this[22], this[46], this[47]);
  }
  LOBYTE(this[49].x) = 0;
}
