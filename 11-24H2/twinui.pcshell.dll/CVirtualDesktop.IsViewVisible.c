/*
 * XREFs of ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z
 * Callers:
 *     ?IsSwitchItemVisibleOnDesktop@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktop@3456@PEAE@Z
 * Callees:
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop::IsViewVisible(unsigned __int64 this, struct IApplicationView *a2, int *a3)
{
  CVirtualDesktopVisibilityPolicy *v6; // rcx
  struct IVirtualDesktop *v7; // r8
  unsigned __int8 IsVisible; // al
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(this + 80) + 24LL))(*(_QWORD *)(this + 80), &SRWLock);
  v6 = *(CVirtualDesktopVisibilityPolicy **)(this + 72);
  v7 = (struct IVirtualDesktop *)(this & -(__int64)(this != 8));
  if ( *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v6 + 24LL) == CVirtualDesktopVisibilityPolicy::IsVisible )
  {
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v6, a2, v7);
  }
  else
  {
    IsVisible = (*(__int64 (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v6 + 24LL))(
                  v6,
                  a2,
                  v7);
  }
  *a3 = IsVisible;
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
