/*
 * XREFs of ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ?ShouldMaximizeOnSmallScreenDevice@@YA_NPEAUIApplicationView@@@Z
 */

char __fastcall CDesktopPositioner::ShouldMaximizeWindow(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 a3,
        const char *a4)
{
  int v4; // eax

  v4 = *((_DWORD *)this + 137);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      return 1;
    }
    if ( ShouldMaximizeOnSmallScreenDevice(a2, (__int64)a2, a3, a4) )
    {
      if ( *((_DWORD *)this + 137) == 3 )
      {
        return *((_BYTE *)this + 552);
      }
      return 1;
    }
  }
  return 0;
}
