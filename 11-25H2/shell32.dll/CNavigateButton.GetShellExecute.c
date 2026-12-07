/*
 * XREFs of ?GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_Execute@CNavigateButton@@AEAAXXZ
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CNavigateButton::GetShellExecute(CNavigateButton *this, struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = (struct DirectUI::Value *)DirectUI::Element::GetValue((__int64)this, (__int64)&off_180650010, 2LL, 0LL);
  *a2 = Value;
  return (const unsigned __int16 *)DirectUI::Value::GetString((__int64)Value);
}
