/*
 * XREFs of IsInputThreadDesktopActive
 * Callers:
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 * Callees:
 *     ?IsInputThreadDesktopActive@CMasterInputThread@@QEBA_NXZ
 */

char __fastcall IsInputThreadDesktopActive(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return CMasterInputThread::IsInputThreadDesktopActive(*(CMasterInputThread **)(UserSessionState + 19944));
}
