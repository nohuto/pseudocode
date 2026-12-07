/*
 * XREFs of ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     NtUserNavigateFocus
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 */

__int64 __fastcall xxxForceForegroundWindowNoRestoreFocus(__int64 a1, int a2)
{
  return xxxSetForegroundWindowWithOptions(a1, 31LL, a2 | 0x40u);
}
