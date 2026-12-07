/*
 * XREFs of ?GetLastActivationFILETIME@CWin32ApplicationView@@UEAAJPEAU_FILETIME@@@Z
 * Callers:
 *     ?UpdateActivationTimestamp@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ?GetLastActivationTimestamp@CClassicWindowExternal@@UEAAJPEAU_FILETIME@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetLastActivationFILETIME(CWin32ApplicationView *this, struct _FILETIME *a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (__fastcall *v3)(CClassicWindowExternal *, struct _FILETIME *); // rax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v3 = *(__int64 (__fastcall **)(CClassicWindowExternal *, struct _FILETIME *))(*(_QWORD *)v2 + 40LL);
  if ( v3 == CClassicWindowExternal::GetLastActivationTimestamp )
  {
    return CClassicWindowExternal::GetLastActivationTimestamp(v2, a2);
  }
  else
  {
    return v3(v2, a2);
  }
}
