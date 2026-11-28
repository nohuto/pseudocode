/*
 * XREFs of _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator() @ 0x1800BC038
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::Run @ 0x1800D3AA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___--Run.c)
 * Callees:
 *     ?_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z @ 0x1800BC0A8 (-_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rdi

  v2 = *a1 + 11;
  AcquireSRWLockExclusive(v2);
  PrivacyFlyoutHelper::_OnCameraStateChangeWithLock((PrivacyFlyoutHelper *)*a1, a1[1], *((_DWORD *)a1 + 4));
  CoTaskMemFree(a1[1]);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
