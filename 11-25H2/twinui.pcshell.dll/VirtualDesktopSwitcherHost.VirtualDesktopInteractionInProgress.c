/*
 * XREFs of ?VirtualDesktopInteractionInProgress@VirtualDesktopSwitcherHost@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get@VirtualDesktopRenameInProgress@__IVirtualDesktopBarElementViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAA_NXZ
 *     ?VirtualDesktopShowingContextMenu@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAA_NXZ
 */

char __fastcall VirtualDesktopSwitcherHost::VirtualDesktopInteractionInProgress(VirtualDesktopSwitcherHost *this)
{
  char v1; // bl
  __int64 *v3; // rcx

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
  {
    return 0;
  }
  v3 = (__int64 *)*((_QWORD *)this + 4);
  if ( !v3 )
  {
    return 0;
  }
  if ( WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::VirtualDesktopShowingContextMenu(v3)
    || *((_BYTE *)this + 322)
    || WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelPublicNonVirtuals::VirtualDesktopRenameInProgress::get(*((__int64 **)this + 5)) )
  {
    return 1;
  }
  return v1;
}
