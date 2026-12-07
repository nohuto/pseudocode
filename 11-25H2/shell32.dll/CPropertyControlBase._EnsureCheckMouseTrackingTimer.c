/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z
 */

void __fastcall CPropertyControlBase::_EnsureCheckMouseTrackingTimer(CPropertyControlBase *this, HWND a2)
{
  if ( !*((_DWORD *)this + 70) )
  {
    if ( (unsigned int)CPropertyControlBase::_NeedToTrackMouse(this, a2) )
    {
      *((_QWORD *)this + 34) = SetTimer(a2, 1uLL, 0x64u, 0LL);
    }
  }
}
