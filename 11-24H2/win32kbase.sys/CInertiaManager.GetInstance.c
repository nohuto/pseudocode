/*
 * XREFs of ?GetInstance@CInertiaManager@@SAPEAV1@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CInertiaManager *__fastcall CInertiaManager::GetInstance(__int64 a1, __int64 a2)
{
  return (struct CInertiaManager *)(W32GetUserSessionState(a1, a2) + 17976);
}
