/*
 * XREFs of ?ShouldShowInSwitchers@CClassicWindowExternal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CClassicWindowExternal::ShouldShowInSwitchers(CClassicWindowExternal *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  CClassicWindow *v4; // rcx
  __int64 (*v5)(void); // rax
  char ShouldShowInSwitchers; // al
  BOOL v7; // ebx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CClassicWindow *)*((_QWORD *)this + 7);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 128LL);
  if ( (char *)v5 == (char *)CClassicWindow::ShouldShowInSwitchers )
  {
    ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(
                              v4,
                              (__int64)CClassicWindow::ShouldShowInSwitchers,
                              v2,
                              v3);
  }
  else
  {
    ShouldShowInSwitchers = v5();
  }
  v7 = ShouldShowInSwitchers != 0;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v7;
}
