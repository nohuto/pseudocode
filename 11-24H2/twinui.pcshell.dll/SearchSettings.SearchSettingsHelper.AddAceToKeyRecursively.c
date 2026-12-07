/*
 * XREFs of ?AddAceToKeyRecursively@SearchSettingsHelper@SearchSettings@@CAJPEBG0PEAU_EXPLICIT_ACCESS_W@@@Z
 * Callers:
 *     ?CreateKeyAndSetSecurityDescriptorRecursively@SearchSettingsHelper@SearchSettings@@SAJPEBG@Z
 * Callees:
 *     ??$GetSecurityInfoSafe@UGetSecurityInfoSafeDefaultLogger@SecurityHelper@@@SecurityHelper@@YAKPEAXW4_SE_OBJECT_TYPE@@KPEAPEAX2PEAPEAU_ACL@@32@Z
 *     ??1?$out_param_ptr_t@PEAPEAU_ACL@@V?$unique_ptr@U_ACL@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?reset@?$unique_ptr@U_SID@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAU_SID@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SetUnprotectedDaclRecursive@SearchSettingsHelper@SearchSettings@@CAXPEAUHKEY__@@PEAU_ACL@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
        LPCWSTR lpSubKey,
        const unsigned __int16 *a2,
        struct _EXPLICIT_ACCESS_W *a3)
{
  HKEY *v5; // rax
  unsigned __int32 Key; // eax
  HKEY *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  DWORD SecurityInfoSafeDefault; // eax
  DWORD v13; // ebx
  const char *v14; // r9
  __int64 v15; // rdx
  DWORD v16; // eax
  HKEY v17; // rbx
  const char *v18; // r9
  int LastError; // eax
  int phkResult; // [rsp+20h] [rbp-59h]
  int lpSecurityAttributes; // [rsp+30h] [rbp-49h]
  PSECURITY_DESCRIPTOR v23; // [rsp+50h] [rbp-29h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-21h] BYREF
  HANDLE handle; // [rsp+60h] [rbp-19h] BYREF
  PACL OldAcl; // [rsp+68h] [rbp-11h] BYREF
  ACL pAcl; // [rsp+70h] [rbp-9h] BYREF
  PACL *p_pDacl; // [rsp+78h] [rbp-1h] BYREF
  PACL NewAcl; // [rsp+80h] [rbp+7h] BYREF
  char v30; // [rsp+88h] [rbp+Fh]
  _OWORD v31[2]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v31[0] = 0LL;
  v31[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  handle = 0LL;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&handle);
  Key = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x3001Fu, v5);
  if ( Key - 2 <= 1 || Key == 1168 )
  {
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&handle);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x60000u, 0LL, v7, 0LL);
  }
  if ( !Key )
  {
    v23 = 0LL;
    OldAcl = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v23,
      0LL);
    SecurityInfoSafeDefault = SecurityHelper::GetSecurityInfoSafe<SecurityHelper::GetSecurityInfoSafeDefaultLogger>(
                                handle,
                                v9,
                                v10,
                                v11,
                                phkResult,
                                &OldAcl,
                                lpSecurityAttributes,
                                &v23);
    if ( SecurityInfoSafeDefault )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             957LL,
             (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
             (const char *)SecurityInfoSafeDefault);
LABEL_8:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v23);
      goto LABEL_20;
    }
    pDacl = 0LL;
    p_pDacl = &pDacl;
    NewAcl = 0LL;
    v30 = 1;
    v13 = SetEntriesInAclW(1u, a3, OldAcl, &NewAcl);
    wil::details::out_param_ptr_t<_ACL * *,wistd::unique_ptr<_ACL,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<_ACL * *,wistd::unique_ptr<_ACL,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>((__int64)&p_pDacl);
    if ( v13 )
    {
      v14 = (const char *)v13;
      v15 = 962LL;
    }
    else
    {
      v16 = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
      if ( !v16 )
      {
        v17 = (HKEY)handle;
        pAcl = 0LL;
        if ( InitializeAcl(&pAcl, 8u, 2u) )
        {
          SearchSettings::SearchSettingsHelper::SetUnprotectedDaclRecursive(v17, &pAcl);
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x3D3,
                        (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
                        v18);
          v8 = LastError;
          if ( LastError < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              970LL,
              (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
              (const char *)(unsigned int)LastError);
            goto LABEL_12;
          }
        }
        wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
          (HLOCAL *)&pDacl,
          0LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v23);
        v8 = 0;
        goto LABEL_20;
      }
      v14 = (const char *)v16;
      v15 = 965LL;
    }
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v15,
           (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
           v14);
LABEL_12:
    wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
      (HLOCAL *)&pDacl,
      0LL);
    goto LABEL_8;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         952LL,
         (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
         (const char *)Key);
LABEL_20:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&handle);
  std::wstring::_Tidy_deallocate((void **)v31);
  return v8;
}
