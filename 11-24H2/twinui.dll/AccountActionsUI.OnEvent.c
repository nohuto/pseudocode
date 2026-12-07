/*
 * XREFs of ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z
 */

void __fastcall AccountActionsUI::OnEvent(AccountActionsUI *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rax
  int v5; // edx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
  {
    goto LABEL_18;
  }
  v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a2 + 1, &v6) )
  {
    v4 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 == *((_QWORD *)this + 37) )
    {
      v5 = 1;
LABEL_13:
      AccountActionsUI::_PerformAction((__int64)this, v5);
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_14;
    }
    if ( v4 == *((_QWORD *)this + 39) )
    {
      v5 = 4;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)this + 40) )
    {
      v5 = 8;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)this + 38) )
    {
      v5 = 2;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)this + 41) )
    {
      v5 = 16;
      goto LABEL_13;
    }
  }
LABEL_14:
  v6 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( operator==((_QWORD *)a2 + 1, &v6) && *((_DWORD *)a2 + 8) == 12 && *(_QWORD *)a2 == *((_QWORD *)this + 42) )
  {
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_18:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
