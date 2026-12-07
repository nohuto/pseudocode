/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z
 *     ?Destroy@AccountActionsUI@@QEAAJXZ
 *     ?Show@AccountActionsUI@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // rcx
  int v5; // eax
  unsigned __int16 *v6; // r10
  unsigned __int16 *v7; // r11
  int v8; // r9d
  __int64 v9; // r8
  int v10; // edx
  __int64 v11; // rdx
  AccountActionsUI *v12; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
  {
    goto LABEL_12;
  }
  v12 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v12, (_QWORD *)a2 + 1) )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 112) )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
    {
      (*(void (__fastcall **)(AccountsSettingsButton *))(*(_QWORD *)this + 168LL))(this);
    }
    v5 = *((_DWORD *)this + 110);
    v6 = (unsigned __int16 *)*((_QWORD *)this + 51);
    v7 = (unsigned __int16 *)*((_QWORD *)this + 48);
    v8 = *((_DWORD *)this + 111);
    v9 = *((_QWORD *)this + 46);
    v10 = *((_DWORD *)this + 112);
    v12 = 0LL;
    if ( (int)AccountActionsUI::Create(
                *((volatile signed __int32 **)this + 54),
                v10,
                v9,
                v8,
                v7,
                v6,
                v5,
                (__int64 *)&v12) >= 0
      && (int)AccountActionsUI::Show(v12, v11) < 0 )
    {
      AccountActionsUI::Destroy(v12);
    }
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 47);
    if ( !v4 )
    {
      goto LABEL_12;
    }
    (**v4)(v4, *((_QWORD *)this + 46));
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::TouchButton::OnEvent((__int64)this, (__int64)a2);
  }
}
