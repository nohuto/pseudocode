/*
 * XREFs of ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B7090
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B6F20 (-OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x1803B5A14 (-GetResponse@InterruptButton@@QEAA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 */

void __fastcall InterruptButton::OnEvent(InterruptButton *this, struct DirectUI::Event *a2)
{
  struct UID (__high *v4)(void); // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[4]; // [rsp+28h] [rbp-40h] BYREF
  int Response; // [rsp+48h] [rbp-20h]

  if ( !*((_DWORD *)a2 + 5) )
  {
    v4 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4) )
    {
      v5[0] = *(_QWORD *)a2;
      v5[1] = InterruptButton::InterruptClick;
      Response = InterruptButton::GetResponse(this);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v5, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
