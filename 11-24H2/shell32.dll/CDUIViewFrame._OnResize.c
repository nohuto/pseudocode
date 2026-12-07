/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::_OnResize(CDUIViewFrame *this, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h]
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v6 = *((_QWORD *)this + 16);
  v8 = v6;
  v9 = 0;
  DirectUI::Element::StartDefer(v6, (__int64)&v9);
  DirectUI::Element::SetWidth(*((_QWORD *)this + 16), a2);
  DirectUI::Element::SetHeight(*((_QWORD *)this + 16), a3);
  if ( v9 )
  {
    DirectUI::Element::EndDefer(v8, v9);
    v9 = 0;
  }
  EnableAnimations();
  if ( v9 )
  {
    DirectUI::Element::EndDefer(v8, v9);
  }
  return 0LL;
}
