/*
 * XREFs of ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180311A90
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1800FC97C (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::UnsubscribeFromServices(BackTracker *this, struct IServiceProvider *a2)
{
  BackTracker::Destroy((BackTracker *)((char *)this - 24));
  return 0LL;
}
