/*
 * XREFs of ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall DUI_GetLocalWidth(struct DirectUI::Element *a1)
{
  __int64 Value; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::WidthProp, 1LL, 0LL);
  v4 = 0LL;
  v2 = Value;
  CValuePtr::Release((CValuePtr *)&v4);
  v4 = v2;
  LODWORD(v2) = DirectUI::Value::GetInt(v2);
  CValuePtr::Release((CValuePtr *)&v4);
  return (unsigned int)v2;
}
