/*
 * XREFs of ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18024DB64
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18008EA5C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowServiceSupportedWithDelegationToAppWindow(HWND a1, const struct _GUID *a2)
{
  int IsWindowServiceSupported; // ebx
  __int64 ModernAppWindow; // rax

  IsWindowServiceSupported = CoreIsWindowServiceSupported(a1, &SID_InputPaneEventHandler);
  if ( IsWindowServiceSupported < 0 )
  {
    ModernAppWindow = GetModernAppWindow(a1);
    if ( ModernAppWindow )
      return (unsigned int)CoreIsWindowServiceSupported(ModernAppWindow, &SID_InputPaneEventHandler);
  }
  return (unsigned int)IsWindowServiceSupported;
}
