/*
 * XREFs of ?OnLockScreenAppRunning@PrivacyFlyoutHelper@@UEAAJ_N@Z @ 0x18035EC10
 * Callers:
 *     <none>
 * Callees:
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___ @ 0x18035E40C (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::OnLockScreenAppRunning(PrivacyFlyoutHelper *this, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BYTE8(v3) = a2;
  *(_QWORD *)&v3 = (char *)this - 8;
  return PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___(
           (__int64)this - 8,
           &v3);
}
