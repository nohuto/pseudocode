/*
 * XREFs of ?GetPackageFamilyNameForCLSID@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@U_GUID@@@Z @ 0x180081388
 * Callers:
 *     ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800811A8 (-BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     SHRegSubKeyExistsW @ 0x180081C34 (SHRegSubKeyExistsW.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800ACBAC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetPackageFamilyNameForCLSID(__int64 a1, HKEY a2, _QWORD *a3)
{
  HKEY *phkResult; // rax
  DWORD i; // edi
  HKEY *v9; // rax
  int v10; // esi
  __int64 v11; // rax
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v14; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  LONG cbData; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v17; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Name[64]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[64]; // [rsp+F0h] [rbp-10h] BYREF

  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenKeyExW(a2, L"shellex\\ContextMenuHandlers", 0, 0x20019u, phkResult) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x40u); ++i )
    {
      v14 = 0LL;
      v9 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v14);
      if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, v9) )
      {
        pvData = REST_NONE;
        pcbData = 4;
        SHGetValueW(a2, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData);
        if ( !SHRestricted(pvData) )
        {
          v17 = 0LL;
          v10 = SHRegSubKeyExistsW(v14, L"CoCreateCLSIDOOP");
          if ( (unsigned int)GUIDFromStringW(Name, &v17)
            || (cbData = 128, !RegQueryValueW(v14, 0LL, Data, &cbData)) && (unsigned int)GUIDFromStringW(Data, &v17) )
          {
            v11 = v17 - *a3;
            if ( (_QWORD)v17 == *a3 )
              v11 = *((_QWORD *)&v17 + 1) - a3[1];
            if ( !v11 && v10 )
            {
              std::wstring::wstring(a1, Name);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v14);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
              return a1;
            }
          }
        }
      }
      if ( v14 )
        RegCloseKey(v14);
    }
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  if ( hKey )
    RegCloseKey(hKey);
  return a1;
}
