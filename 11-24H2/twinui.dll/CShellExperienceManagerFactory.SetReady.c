/*
 * XREFs of ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceManagerFactory::SetReady(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 19;
  AcquireSRWLockExclusive(this + 19);
  LOBYTE(this[18].Ptr) = a2;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
