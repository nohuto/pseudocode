/*
 * XREFs of ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804973F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x180498268 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 */

void __fastcall ShellItemLink::OnEvent(struct IShellItem **this, struct DirectUI::Event *a2)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl
  const unsigned __int16 *v6; // rdx
  struct UID (__high *v7)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v7 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
    {
      Value = DirectUI::Element::GetValue((DirectUI::Element *)this, ShellItemLink::ShellExecProp, 2, 0LL);
      Bool = DirectUI::Value::GetBool(Value);
      DirectUI::Value::Release(Value);
      if ( Bool )
      {
        _IShellItem_ExecuteAsync(this[27], v6);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
