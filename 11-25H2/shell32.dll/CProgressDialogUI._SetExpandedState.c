/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 * Callers:
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_SetExpandedState(CProgressDialogUI *this, int a2, int a3)
{
  int IsOneLocationAction; // esi
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  float v19; // xmm6_4
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  int v24; // esi
  int v25; // eax
  CProgressDialogUI *v27; // [rsp+40h] [rbp-38h] BYREF
  int v28; // [rsp+48h] [rbp-30h] BYREF

  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          this,
                          (enum _SPACTION)*(_DWORD *)(*((_QWORD *)this + 32) + 172LL));
  v27 = this;
  v28 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v28);
  v7 = StrToID((__int64)L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v9 = StrToID((__int64)L"CollapseButtonArea");
  v10 = DirectUI::Element::FindDescendent((__int64)this, v9);
  DirectUI::Element::SetLayoutPos(v10, a2 == 0 ? 0xFFFFFFFD : 0);
  LOBYTE(v11) = a2 == 0;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 42), v11);
  LOBYTE(v12) = a2 != 0;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 43), v12);
  if ( a2 )
  {
    v13 = *((_QWORD *)this + 42);
  }
  else
  {
    v13 = *((_QWORD *)this + 43);
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 272LL))(v13) )
  {
    if ( a2 )
    {
      v14 = *((_QWORD *)this + 43);
    }
    else
    {
      v14 = *((_QWORD *)this + 42);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 168LL))(v14);
  }
  if ( a2 )
  {
    v15 = StrToID((__int64)L"SummaryProgress");
    v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
    DirectUI::Element::SetAlpha(v16, 0LL);
    v17 = StrToID((__int64)L"SummaryProgress");
    v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
    DirectUI::Element::SetHeight(v18, 0LL);
    v19 = (float)*((int *)this + 109);
    if ( IsOneLocationAction )
    {
      v19 = v19 - (float)*((int *)this + 107);
    }
  }
  else
  {
    v20 = StrToID((__int64)L"ExpandedProgress");
    v21 = DirectUI::Element::FindDescendent((__int64)this, v20);
    DirectUI::Element::SetAlpha(v21, 0LL);
    v22 = StrToID((__int64)L"ExpandedProgress");
    v23 = DirectUI::Element::FindDescendent((__int64)this, v22);
    DirectUI::Element::SetHeight(v23, 0LL);
    v19 = (float)*((int *)this + 108);
  }
  v24 = CProgressDialogUI::_CompleteSetExpanded(this, a2);
  v25 = *((_DWORD *)this + 93);
  if ( v24 >= 0 )
  {
    *((_DWORD *)this + 93) = a2;
  }
  if ( a3 && v25 != a2 )
  {
    SetWindowPos(*((HWND *)this + 35), 0LL, 0, 0, *((_DWORD *)this + 110), (int)v19, 0x16u);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v27);
  return (unsigned int)v24;
}
