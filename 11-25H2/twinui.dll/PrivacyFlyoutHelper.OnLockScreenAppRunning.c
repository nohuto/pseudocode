/*
 * XREFs of ?OnLockScreenAppRunning@PrivacyFlyoutHelper@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___
 */

__int64 __fastcall PrivacyFlyoutHelper::OnLockScreenAppRunning(PrivacyFlyoutHelper *this, char a2)
{
  char *v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v3 = (char *)this - 8;
  return PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___(
           (__int64)this - 8,
           &v3);
}
