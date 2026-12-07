/*
 * XREFs of ?get_Id@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::get_Id(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        HSTRING *a2,
        __int64 a3)
{
  const WCHAR *v3; // rax
  __int64 v4; // r9
  HSTRING *v5; // rdx

  v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216, a2, a3, this);
  return WindowsCreateString(v3, *(_DWORD *)(v4 + 232), v5);
}
