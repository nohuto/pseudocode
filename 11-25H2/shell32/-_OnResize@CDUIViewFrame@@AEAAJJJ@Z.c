/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1801BCADC
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801E72D0 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::_OnResize(CDUIViewFrame *this, int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v8; // [rsp+20h] [rbp-38h]
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v6 = (DirectUI::Element *)*((_QWORD *)this + 16);
  v8 = v6;
  v9 = 0;
  DirectUI::Element::StartDefer(v6, &v9);
  DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 16), a2);
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 16), a3);
  if ( v9 )
  {
    DirectUI::Element::EndDefer(v8, v9);
    v9 = 0;
  }
  EnableAnimations();
  if ( v9 )
    DirectUI::Element::EndDefer(v8, v9);
  return 0LL;
}
