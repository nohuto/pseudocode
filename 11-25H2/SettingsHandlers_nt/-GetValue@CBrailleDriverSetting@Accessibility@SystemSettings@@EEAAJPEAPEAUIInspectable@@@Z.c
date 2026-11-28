/*
 * XREFs of ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180081570
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetValue(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2,
        unsigned int a3)
{
  std::_Ref_count_base *v3; // rbx
  const WCHAR *v4; // rcx
  unsigned int String; // edi

  v3 = *(&xmmword_18042E070 + 1);
  if ( *(&xmmword_18042E070 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_18042E070 + 1) + 2);
    v3 = *(&xmmword_18042E070 + 1);
  }
  v4 = (const WCHAR *)xmmword_18042E070;
  if ( *((_QWORD *)xmmword_18042E070 + 3) > 7uLL )
    v4 = *(const WCHAR **)xmmword_18042E070;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v4, a2, a3);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return String;
}
