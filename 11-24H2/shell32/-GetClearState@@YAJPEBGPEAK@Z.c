/*
 * XREFs of ?GetClearState@@YAJPEBGPEAK@Z @ 0x1805D789C
 * Callers:
 *     TryToSetClearStateAndToast @ 0x1805DECA0 (TryToSetClearStateAndToast.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805E2FE0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805E32C0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805DC3F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetClearState(const unsigned __int16 *a1, BYTE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HKEY *phkResult; // rax
  LSTATUS v7; // eax
  signed int v8; // edi
  LSTATUS v9; // eax
  DWORD cbData; // [rsp+30h] [rbp-248h] BYREF
  DWORD Type; // [rsp+34h] [rbp-244h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-240h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
  *(_DWORD *)a2 = 0;
  memset_0(SubKey, 0, 0x208uLL);
  v4 = StringCchPrintfW(
         SubKey,
         260LL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ClearState",
         a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v7 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 1u, phkResult);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    v5 = -2147024894;
    if ( v8 != -2147024894 )
    {
      if ( v8 >= 0 )
      {
        cbData = 4;
        Type = 0;
        v9 = RegQueryValueExW(hKey, a1, 0LL, &Type, a2, &cbData);
        v5 = v9;
        if ( v9 > 0 )
          v5 = (unsigned __int16)v9 | 0x80070000;
        if ( (v5 & 0x80000000) == 0 )
          v5 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E4,
            (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
            (const char *)v5);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E0,
          (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
          (const char *)(unsigned int)v8);
        v5 = v8;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7DA,
      (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
