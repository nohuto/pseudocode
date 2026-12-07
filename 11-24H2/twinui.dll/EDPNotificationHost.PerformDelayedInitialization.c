/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64)this - 40;
  lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()(&v2);
  return 0LL;
}
