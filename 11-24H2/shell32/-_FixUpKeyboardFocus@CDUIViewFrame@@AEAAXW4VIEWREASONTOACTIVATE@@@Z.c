/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x18013EEDC
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18013EB50 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18013F134 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C9AD8 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(struct DirectUI::Element **a1, int a2)
{
  struct DirectUI::Element *v4; // rdx
  unsigned int v5; // esi
  DirectUI::Element *v6; // rcx
  struct DirectUI::Element *v7; // rdx
  __int64 v8; // rax
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+50h] [rbp-20h]
  char v12; // [rsp+54h] [rbp-1Ch]
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF

  if ( a2 )
  {
    v5 = 3;
    if ( a2 == 3 )
    {
      UID::UID((UID *)&v13, DirectUI::Element::KeyboardNavigate);
      *(_QWORD *)&v9 = 0LL;
      v6 = a1[19];
      v12 = 1;
      *((_QWORD *)&v9 + 1) = v13;
      v11 = 9;
      DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)&v9, 1, 0);
    }
    else
    {
      v7 = a1[16];
      v10 = 0LL;
      v9 = 0LL;
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v9, v7, 0LL);
      if ( a2 != 1 )
        v5 = 1;
      v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)a1[16]
                                                                                                  + 152LL))(
             a1[16],
             0LL,
             v5,
             &v9,
             1);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
  }
  else
  {
    LODWORD(v13) = 0;
    DUI_WalkIUnknownElements(
      a1[16],
      (void (__fastcall *)(char *, const unsigned __int16 *))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (const unsigned __int16 *)&v13);
    if ( !(_DWORD)v13 )
    {
      v4 = a1[19];
      if ( !v4 )
        v4 = a1[16];
      CDUIViewFrame::_SetFocusToFirstTabStopElement((CDUIViewFrame *)a1, v4);
    }
  }
}
