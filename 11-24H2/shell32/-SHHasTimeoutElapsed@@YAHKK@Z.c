/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180180E34
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803AC2EC (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x18045DB5C (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
