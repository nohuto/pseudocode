/*
 * XREFs of ?ShutdownChildServices@LockScreenDirectorServiceProviderImpl@@AEAAXXZ
 * Callers:
 *     ?StopDirectorThread@LockScreenDirectorServiceProviderImpl@@AEAAXXZ
 * Callees:
 *     ?Revoke@AgileGitPtr@@QEAAJXZ
 */

void __fastcall LockScreenDirectorServiceProviderImpl::ShutdownChildServices(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  if ( this[19].Ptr )
  {
    AgileGitPtr::Revoke((AgileGitPtr *)&this[19]);
  }
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
