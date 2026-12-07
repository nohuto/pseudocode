/*
 * XREFs of ?GetAppUserModelId@CClassicWindowExternal@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?IsEqualByAppUserModelId@CWin32ApplicationView@@UEAAJPEBGPEAH@Z
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 * Callees:
 *     ?GetApplicationId@CClassicWindow@@UEAAJPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClassicWindowExternal::GetAppUserModelId(CClassicWindowExternal *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v4; // rbx
  CClassicWindow *v5; // rcx
  __int64 (__fastcall *v6)(CClassicWindow *, unsigned __int16 **); // rax
  unsigned int ApplicationId; // eax
  unsigned int v8; // edi

  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = (CClassicWindow *)*((_QWORD *)this + 7);
  v6 = *(__int64 (__fastcall **)(CClassicWindow *, unsigned __int16 **))(*(_QWORD *)v5 + 56LL);
  if ( v6 == CClassicWindow::GetApplicationId )
  {
    ApplicationId = CClassicWindow::GetApplicationId(v5, a2);
  }
  else
  {
    ApplicationId = v6(v5, a2);
  }
  v8 = ApplicationId;
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return v8;
}
