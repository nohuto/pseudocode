/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E5E30
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802E21DC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1802E8890 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1802E8A30 (-Destroy@AccountActionsUI@@QEAAJXZ.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x1802E9178 (-Show@AccountActionsUI@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // rcx
  int v5; // eax
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  AccountActionsUI *v11; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_12;
  v11 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v11, (_QWORD *)a2 + 1) )
    goto LABEL_12;
  if ( *((_DWORD *)this + 112) )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
      (*(void (__fastcall **)(AccountsSettingsButton *))(*(_QWORD *)this + 168LL))(this);
    v5 = *((_DWORD *)this + 110);
    v6 = *((_QWORD *)this + 51);
    v7 = *((_QWORD *)this + 48);
    v8 = *((unsigned int *)this + 111);
    v9 = *((_QWORD *)this + 46);
    v10 = *((unsigned int *)this + 112);
    v11 = 0LL;
    if ( (int)AccountActionsUI::Create(*((_QWORD *)this + 54), v10, v9, v8, v7, v6, v5, &v11) >= 0
      && (int)AccountActionsUI::Show(v11) < 0 )
    {
      AccountActionsUI::Destroy(v11);
    }
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 47);
    if ( !v4 )
      goto LABEL_12;
    (**v4)(v4, *((_QWORD *)this + 46));
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
