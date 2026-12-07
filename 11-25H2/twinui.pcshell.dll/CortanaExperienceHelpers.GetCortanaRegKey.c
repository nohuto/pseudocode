/*
 * XREFs of ?GetCortanaRegKey@CortanaExperienceHelpers@@YAJPEBGPEAK@Z
 * Callers:
 *     ?IsCortanaAvailable@CortanaExperienceHelpers@@YAJPEAE@Z
 *     ?IsDeveloperOverrideEnabled@CortanaAvailability@@YAJPEAE@Z
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 */

__int64 __fastcall CortanaExperienceHelpers::GetCortanaRegKey(LPCWSTR lpValueName, LPBYTE lpData, unsigned int *a3)
{
  HKEY *phkResult; // rax
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  bool v8; // cc
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)lpData = 0;
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v6 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Cortana",
         0,
         0x20019u,
         phkResult);
  v7 = v6;
  v8 = v6 <= 0;
  if ( v6
    || (cbData = 4, v6 = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, lpData, &cbData), v7 = v6, v8 = v6 <= 0, v6) )
  {
    if ( !v8 )
    {
      v7 = (unsigned __int16)v6 | 0x80070000;
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return v7;
  }
  else
  {
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return 0LL;
  }
}
