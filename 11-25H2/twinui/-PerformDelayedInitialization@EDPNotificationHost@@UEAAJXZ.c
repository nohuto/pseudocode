/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1800465E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator() @ 0x180046608 (_lambda_db1df62ae06f0ef0254980fa6ab22e26_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  char *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()(&v2);
  return 0LL;
}
