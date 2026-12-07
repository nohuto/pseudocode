/*
 * XREFs of ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z
 * Callers:
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall AccentColors::GetColorHistory(int *a1, unsigned int *const a2)
{
  int v2; // esi
  int v5; // edi
  __int64 v6; // r8
  unsigned int v7; // r9d
  HKEY *v8; // rax
  LSTATUS v9; // eax
  __int64 v10; // r8
  unsigned int v11; // r9d
  bool v12; // sf
  HKEY *v13; // rax
  LSTATUS v14; // eax
  unsigned int v15; // ebx
  __int64 i; // rbx
  LSTATUS Value; // eax
  bool v18; // sf
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v2 = 5;
  if ( *a1 < 5 )
  {
    v2 = *a1;
  }
  v5 = 0;
  *(_DWORD *)Data = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         L"SpecialColor",
         (unsigned int *)Data) >= 0 )
  {
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
      L"SpecialColor");
    AccentColors::UpdateHistory(*(unsigned int *)Data, 0LL, v6, v7);
  }
  hKey = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v9 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
         0,
         0x20019u,
         v8);
  v12 = v9 < 0;
  if ( v9 > 0 )
  {
    v12 = 1;
  }
  if ( !v12 )
  {
    goto LABEL_12;
  }
  AccentColors::UpdateHistory(195948557LL, 0LL, v10, v11);
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v14 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x20019u,
          v13);
  v15 = v14;
  if ( v14 > 0 )
  {
    v15 = (unsigned __int16)v14 | 0x80070000;
  }
  if ( (v15 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      523LL,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v15);
  }
  else
  {
LABEL_12:
    if ( v2 > 0 )
    {
      for ( i = 0LL; i < v2; a2[i++] = *(_DWORD *)Data )
      {
        LODWORD(phkResult) = v5;
        if ( StringCchPrintfW(ValueName, 0x104uLL, (size_t *)L"%s%u", L"ColorHistory", phkResult) < 0 )
        {
          break;
        }
        cbData[0] = 4;
        Value = RegQueryValueExW(hKey, ValueName, 0LL, 0LL, Data, cbData);
        v18 = Value < 0;
        if ( Value > 0 )
        {
          v18 = 1;
        }
        if ( v18 )
        {
          break;
        }
        ++v5;
      }
    }
    *a1 = v5;
    v15 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v15;
}
