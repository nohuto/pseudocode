/*
 * XREFs of ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x18010ABD4
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800671D0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18007DED0 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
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
    ReleaseSRWLockExclusive(v2);
}
