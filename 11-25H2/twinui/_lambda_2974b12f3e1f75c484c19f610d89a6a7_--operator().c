/*
 * XREFs of _lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator() @ 0x18035DA48
 * Callers:
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___ @ 0x18035D6EC (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___::Run @ 0x18035DF90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___--Run.c)
 * Callees:
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x18035E2D8 (-_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 */

char __fastcall lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()(_BYTE *a1)
{
  char result; // al
  PrivacyFlyoutHelper *v2; // rdx

  result = a1[8];
  v2 = *(PrivacyFlyoutHelper **)a1;
  *(_BYTE *)(*(_QWORD *)a1 + 108LL) = result;
  if ( result || *((_BYTE *)v2 + 96) )
    return PrivacyFlyoutHelper::_ShowCameraStateWithLock(v2);
  return result;
}
