/*
 * XREFs of ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006BC40
 * Callers:
 *     ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x180072764 (-_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x180068690 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x180069AEC (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18006ADCC (--1-$out_param_t@V-$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE84 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-DestroyPrivateObjectSecurity@details@wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  int token_information; // eax
  unsigned int v2; // ebx
  void *v4; // rbx
  BOOL v5; // edi
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  _BYTE *v9; // rdx
  HKEY *phkResult; // rax
  LSTATUS v11; // eax
  __int64 v12; // rcx
  _BYTE *v13; // rdx
  signed int LastError; // eax
  __int64 v15; // rcx
  _BYTE *v16; // rdx
  _BYTE *v17; // [rsp+58h] [rbp-B0h] BYREF
  void *Block; // [rsp+60h] [rbp-A8h] BYREF
  DWORD dwDisposition[2]; // [rsp+68h] [rbp-A0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-98h] BYREF
  HKEY v21[2]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR StringSecurityDescriptor[512]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B0h] [rbp+3A8h]

  Block = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&Block, -4LL);
  v2 = token_information;
  if ( token_information >= 0 )
  {
    v17 = 0LL;
    *(_QWORD *)&SecurityAttributes.nLength = &v17;
    SecurityAttributes.lpSecurityDescriptor = 0LL;
    LOBYTE(SecurityAttributes.bInheritHandle) = 1;
    v4 = Block;
    v5 = ConvertSidToStringSidW(*(PSID *)Block, (LPWSTR *)&SecurityAttributes.lpSecurityDescriptor);
    wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)&SecurityAttributes);
    if ( v5 )
    {
      memset_0(StringSecurityDescriptor, 0, sizeof(StringSecurityDescriptor));
      v6 = StringCchPrintfW(
             (unsigned __int16 *)StringSecurityDescriptor,
             0x200uLL,
             (size_t *)L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KR;;;AC)(A;OICI;KR;;;S-1-15-3-1024-1065"
                        "365936-1281604716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681)(A;OICI;KA;;;%ls)",
             v17);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x388,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
          (const char *)(unsigned int)v6);
        v9 = v17;
        v17 = 0LL;
        if ( v9 )
          wil::cotaskmem_secure_deleter::operator()<unsigned short>(v8, v9);
LABEL_21:
        operator delete(v4);
        return v7;
      }
      Block = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &Block, 0LL) )
      {
        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
        SecurityAttributes.lpSecurityDescriptor = Block;
        v21[0] = 0LL;
        dwDisposition[0] = 0;
        phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)v21);
        v11 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Accessibility",
                0,
                0LL,
                0,
                0x20006u,
                &SecurityAttributes,
                phkResult,
                dwDisposition);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v21);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&Block);
        v13 = v17;
        v17 = 0LL;
        if ( v13 )
          wil::cotaskmem_secure_deleter::operator()<unsigned short>(v12, v13);
        goto LABEL_21;
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&Block);
    }
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    v16 = v17;
    v17 = 0LL;
    if ( v16 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(v15, v16);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x37C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)token_information);
  if ( Block )
    operator delete(Block);
  return v2;
}
