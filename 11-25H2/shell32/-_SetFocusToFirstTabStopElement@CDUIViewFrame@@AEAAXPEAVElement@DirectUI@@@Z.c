/*
 * XREFs of ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180137054
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x180136DFC (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x180137140 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_SetFocusToFirstTabStopElement(CDUIViewFrame *this, struct DirectUI::Element *a2)
{
  __int64 v4; // rax
  HWND v5; // rax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  if ( a2 == *((struct DirectUI::Element **)this + 19) )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
  }
  else
  {
    v6 = 0LL;
    v7 = 0LL;
    DirectUI::NavReference::Init((DirectUI::NavReference *)&v6, a2, 0LL);
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, __int128 *, int))(*(_QWORD *)a2 + 152LL))(
           a2,
           0LL,
           3LL,
           &v6,
           3);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    }
    else
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 360LL))(*((_QWORD *)this + 16));
      SetFocus(v5);
    }
  }
  CDUIViewFrame::_FixupCrossDUIViewFocus(this);
}
