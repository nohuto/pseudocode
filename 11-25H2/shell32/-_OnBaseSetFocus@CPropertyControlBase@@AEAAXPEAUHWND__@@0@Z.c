/*
 * XREFs of ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x1804BDE38
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804BE09C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

void __fastcall CPropertyControlBase::_OnBaseSetFocus(CPropertyControlBase *this, HWND a2, HWND a3)
{
  if ( (*((_BYTE *)this + 144) & 2) == 0 && !*((_DWORD *)this + 25) )
  {
    CPropertyControlBase::_SetDesiredState(this, 12, 12);
    if ( !IsChild(a2, a3) && a3 != *((HWND *)this + 15) )
      IUnknown_OnFocusChangeIS(
        *((_QWORD *)this + 1),
        ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
        1LL);
  }
}
