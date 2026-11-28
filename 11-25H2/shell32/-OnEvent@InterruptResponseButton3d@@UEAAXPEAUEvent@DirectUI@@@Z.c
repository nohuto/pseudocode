/*
 * XREFs of ?OnEvent@InterruptResponseButton3d@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803BEFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018557C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall InterruptResponseButton3d::OnEvent(InterruptResponseButton3d *this, struct DirectUI::Event *a2)
{
  DirectUI::Value *Value; // rdi
  int Int; // ebx
  struct UID (__high *v6)(void); // [rsp+20h] [rbp-58h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-50h] BYREF
  int v8; // [rsp+48h] [rbp-30h]

  if ( !*((_DWORD *)a2 + 5) )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      v7[0] = *(_QWORD *)a2;
      v7[1] = InterruptButton::InterruptClick;
      Value = DirectUI::Element::GetValue(
                this,
                (const struct DirectUI::PropertyInfo *(*)(void))InterruptResponseButton3d::ButtonResponseProp,
                2,
                0LL);
      Int = DirectUI::Value::GetInt(Value);
      DirectUI::Value::Release(Value);
      v8 = Int;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v7, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
