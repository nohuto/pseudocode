/*
 * XREFs of ?get_Id@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180048C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::get_Id(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rax
  __int64 v3; // r9
  HSTRING *v4; // rdx

  v2 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216);
  return WindowsCreateString(v2, *(_DWORD *)(v3 + 232), v4);
}
