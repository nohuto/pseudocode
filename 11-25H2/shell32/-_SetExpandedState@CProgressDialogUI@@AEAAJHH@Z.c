/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180387DBC
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1803854F0 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x1803864D8 (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18038821C (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18022DC08 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x180386DEC (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_SetExpandedState(CProgressDialogUI *this, int a2, int a3)
{
  int IsOneLocationAction; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  float v17; // xmm6_4
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  int v22; // esi
  int v23; // eax
  CProgressDialogUI *v25; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-30h] BYREF

  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          this,
                          (enum _SPACTION)*(_DWORD *)(*((_QWORD *)this + 32) + 172LL));
  v25 = this;
  v26 = 0;
  DirectUI::Element::StartDefer(this, &v26);
  v7 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v9 = StrToID(L"CollapseButtonArea");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetLayoutPos(v10, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), a2 == 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), a2 != 0);
  if ( a2 )
    v11 = *((_QWORD *)this + 42);
  else
    v11 = *((_QWORD *)this + 43);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 272LL))(v11) )
  {
    if ( a2 )
      v12 = *((_QWORD *)this + 43);
    else
      v12 = *((_QWORD *)this + 42);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 168LL))(v12);
  }
  if ( a2 )
  {
    v13 = StrToID(L"SummaryProgress");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    DirectUI::Element::SetAlpha(v14, 0);
    v15 = StrToID(L"SummaryProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetHeight(v16, 0);
    v17 = (float)*((int *)this + 109);
    if ( IsOneLocationAction )
      v17 = v17 - (float)*((int *)this + 107);
  }
  else
  {
    v18 = StrToID(L"ExpandedProgress");
    v19 = DirectUI::Element::FindDescendent(this, v18);
    DirectUI::Element::SetAlpha(v19, 0);
    v20 = StrToID(L"ExpandedProgress");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    DirectUI::Element::SetHeight(v21, 0);
    v17 = (float)*((int *)this + 108);
  }
  v22 = CProgressDialogUI::_CompleteSetExpanded(this, a2);
  v23 = *((_DWORD *)this + 93);
  if ( v22 >= 0 )
    *((_DWORD *)this + 93) = a2;
  if ( a3 && v23 != a2 )
    SetWindowPos(*((HWND *)this + 35), 0LL, 0, 0, *((_DWORD *)this + 110), (int)v17, 0x16u);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v25);
  return (unsigned int)v22;
}
