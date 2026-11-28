/*
 * XREFs of ?OnEvent@CheckButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804A2AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018557C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

void __fastcall CheckButton::OnEvent(CheckButton *this, struct DirectUI::Event *a2)
{
  bool Selected; // al
  struct UID (__high *v5)(void); // [rsp+38h] [rbp+10h] BYREF

  v5 = DirectUI::Button::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) && !*((_DWORD *)a2 + 5) )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Element::SetSelected(this, !Selected);
  }
  DirectUI::Element::OnEvent(this, a2);
}
