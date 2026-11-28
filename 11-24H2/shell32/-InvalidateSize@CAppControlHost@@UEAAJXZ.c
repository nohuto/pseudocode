/*
 * XREFs of ?InvalidateSize@CAppControlHost@@UEAAJXZ @ 0x180184F70
 * Callers:
 *     ?OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180184EE0 (-OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVV.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppControlHost::InvalidateSize(CAppControlHost *this)
{
  DirectUI::Element *v1; // rbx
  DirectUI::Value *Value; // rdi
  int v3; // edx
  DirectUI::Element *v5; // [rsp+20h] [rbp-28h]
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v1 = (CAppControlHost *)((char *)this - 320);
  v5 = (CAppControlHost *)((char *)this - 320);
  v6 = 0;
  DirectUI::Element::StartDefer((CAppControlHost *)((char *)this - 320), &v6);
  Value = DirectUI::Element::GetValue(
            v1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp,
            1,
            0LL);
  if ( DirectUI::Value::GetType(Value) == -1 )
    v3 = 0;
  else
    v3 = DirectUI::Value::GetInt(Value) + 1;
  DirectUI::Element::SetHeight(v1, v3);
  DirectUI::Element::SetValue(
    v1,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp,
    1,
    Value);
  DirectUI::Value::Release(Value);
  if ( v6 )
    DirectUI::Element::EndDefer(v5, v6);
  return 0LL;
}
