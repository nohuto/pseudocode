/*
 * XREFs of ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x1800F7B64
 * Callers:
 *     ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800F7A20 (-GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool *a5,
        BYTE *lpData)
{
  bool *v6; // rsi
  BYTE *v7; // r14
  unsigned int v8; // edi
  HKEY *phkResult; // rax
  int Value; // eax
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *cbData; // [rsp+60h] [rbp+18h] BYREF
  const unsigned __int16 *Type; // [rsp+68h] [rbp+20h] BYREF

  Type = a4;
  cbData = a3;
  v6 = a5;
  v7 = lpData;
  v8 = 0;
  hKey = 0LL;
  *a5 = 0;
  *(_DWORD *)v7 = 0;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&hKey);
  Value = RegOpenKeyExW(a2, L"Software\\Microsoft\\Input\\TIPC", 0, 0x20119u, phkResult);
  if ( Value
    || (LODWORD(Type) = 0,
        LODWORD(cbData) = 4,
        (Value = RegQueryValueExW(hKey, L"Enabled", 0LL, (LPDWORD)&Type, v7, (LPDWORD)&cbData)) != 0) )
  {
    if ( Value != 2 )
    {
      if ( Value > 0 )
        Value = (unsigned __int16)Value | 0x80070000;
      v8 = Value;
    }
  }
  else if ( (_DWORD)Type == 4 )
  {
    *v6 = 1;
  }
  else
  {
    v8 = -2147467259;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v8;
}
