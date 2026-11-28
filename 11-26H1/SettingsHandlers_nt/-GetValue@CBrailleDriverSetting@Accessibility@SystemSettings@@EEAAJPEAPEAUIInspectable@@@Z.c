/*
 * XREFs of ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800387B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetValue(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v2; // rbx
  const WCHAR *v3; // rax
  struct IInspectable **v4; // rdx
  unsigned int String; // edi

  v2 = *(&xmmword_1803A2550 + 1);
  if ( *(&xmmword_1803A2550 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803A2550 + 1) + 2);
    v2 = *(&xmmword_1803A2550 + 1);
  }
  v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)xmmword_1803A2550);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v3, v4);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return String;
}
