/*
 * XREFs of ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180364430
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18036481C (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInfoBar::OnEvent(CInfoBar *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  struct UID (__high *v10)(void); // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
  {
LABEL_11:
    DirectUI::Element::OnEvent(this, a2);
    return;
  }
  v4 = StrToID(L"InfoBarRoot");
  if ( *(struct DirectUI::Element **)a2 != DirectUI::Element::FindDescendent(this, v4)
    || (v10 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10))
    && (v10 = (struct UID (__high *)(void))DirectUI::Button::Context,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10)) )
  {
    v5 = StrToID(L"Close");
    if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this, v5) )
    {
      v10 = DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10) )
      {
        v10 = (struct UID (__high *)(void))this;
        v11 = 0;
        DirectUI::Element::StartDefer(this, &v11);
        v6 = StrToID(L"Message");
        Descendent = DirectUI::Element::FindDescendent(this, v6);
        DirectUI::Element::SetVisible(Descendent, 0);
        v8 = StrToID(L"Close");
        v9 = DirectUI::Element::FindDescendent(this, v8);
        DirectUI::Element::SetVisible(v9, 0);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
        DirectUI::Element::Destroy(this, 1);
        *((_BYTE *)a2 + 16) = 1;
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( (unsigned int)CInfoBar::_DoPopupMenu(this) == 1 )
    DirectUI::Element::Destroy(this, 1);
  *((_BYTE *)a2 + 16) = 1;
}
