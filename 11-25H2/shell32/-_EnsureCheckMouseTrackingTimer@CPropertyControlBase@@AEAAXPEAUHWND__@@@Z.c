/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x1804BD61C
 * Callers:
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804BC9B0 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z @ 0x1804BD9E8 (-_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CPropertyControlBase::_EnsureCheckMouseTrackingTimer(CPropertyControlBase *this, HWND a2)
{
  if ( !*((_DWORD *)this + 70) )
  {
    if ( CPropertyControlBase::_NeedToTrackMouse(this, a2) )
      *((_QWORD *)this + 34) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}
