/*
 * XREFs of ?IsForeground@CImmersiveApp@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsApplicationForeground@CImmersiveApp@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::IsForeground(CImmersiveApp *this, int *a2)
{
  __int64 (*v4)(void); // rax
  char IsApplicationForeground; // al
  RTL_SRWLOCK *v6; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *(__int64 (**)(void))(*((_QWORD *)this + 3) + 416LL);
  if ( (char *)v4 == (char *)CImmersiveApp::IsApplicationForeground )
  {
    IsApplicationForeground = CImmersiveApp::IsApplicationForeground((CImmersiveApp *)((char *)this + 24));
  }
  else
  {
    IsApplicationForeground = v4();
  }
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  *a2 = IsApplicationForeground != 0;
  ReleaseSRWLockShared(v6);
  return 0LL;
}
