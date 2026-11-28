/*
 * XREFs of ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1803854F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018557C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180387DBC (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1803896EC (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x180389968 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 */

void __fastcall CProgressDialogUI::OnEvent(CProgressDialogUI *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rax
  int v5; // edx
  struct UID (__high *v6)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      v4 = *(_QWORD *)a2;
      if ( *((_QWORD *)this + 42) == *(_QWORD *)a2 )
      {
        v5 = 1;
LABEL_7:
        CProgressDialogUI::_SetExpandedState(this, v5, 1);
        goto LABEL_12;
      }
      if ( *((_QWORD *)this + 43) == v4 )
      {
        v5 = 0;
        goto LABEL_7;
      }
      if ( *((_QWORD *)this + 40) == v4 )
      {
        CProgressDialogUI::_UserCancelled(this);
      }
      else if ( *((_QWORD *)this + 41) == v4 )
      {
        CProgressDialogUI::_UserPaused(this);
      }
    }
  }
LABEL_12:
  DirectUI::HWNDElement::OnEvent(this, a2);
}
