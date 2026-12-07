/*
 * XREFs of ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameModule::GetModuleID(CFrameModule *this, unsigned __int16 **a2)
{
  __int64 Value; // rdi
  const WCHAR *String; // rax

  Value = DirectUI::Element::GetValue((__int64)this - 224, (__int64)&off_180615550, 2LL, 0LL);
  String = (const WCHAR *)DirectUI::Value::GetString(Value);
  LODWORD(a2) = SHStrDupW(String, a2);
  DirectUI::Value::Release(Value);
  return (unsigned int)a2;
}
