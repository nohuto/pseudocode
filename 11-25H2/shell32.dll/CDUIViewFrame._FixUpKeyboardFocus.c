/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(__int64 *a1, int a2)
{
  struct DirectUI::Element *v4; // rdx
  unsigned int v5; // esi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h]
  int v12; // [rsp+50h] [rbp-20h]
  char v13; // [rsp+54h] [rbp-1Ch]
  __int64 v14; // [rsp+58h] [rbp-18h] BYREF

  if ( a2 )
  {
    v5 = 3;
    if ( a2 == 3 )
    {
      UID::UID((UID *)&v14, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
      *(_QWORD *)&v10 = 0LL;
      LOBYTE(v6) = 1;
      v7 = a1[19];
      v13 = 1;
      *((_QWORD *)&v10 + 1) = v14;
      v12 = 9;
      DirectUI::Element::FireEvent(v7, (__int64)&v10, v6, 0LL);
    }
    else
    {
      v8 = a1[16];
      v11 = 0LL;
      v10 = 0LL;
      DirectUI::NavReference::Init((__int64)&v10, v8, 0LL);
      if ( a2 != 1 )
      {
        v5 = 1;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)a1[16] + 152LL))(
             a1[16],
             0LL,
             v5,
             &v10,
             1);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
      }
    }
  }
  else
  {
    LODWORD(v14) = 0;
    DUI_WalkIUnknownElements(
      (struct DirectUI::Element *)a1[16],
      (void (__fastcall *)(char *, const unsigned __int16 *))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (const unsigned __int16 *)&v14);
    if ( !(_DWORD)v14 )
    {
      v4 = (struct DirectUI::Element *)a1[19];
      if ( !v4 )
      {
        v4 = (struct DirectUI::Element *)a1[16];
      }
      CDUIViewFrame::_SetFocusToFirstTabStopElement((CDUIViewFrame *)a1, v4);
    }
  }
}
