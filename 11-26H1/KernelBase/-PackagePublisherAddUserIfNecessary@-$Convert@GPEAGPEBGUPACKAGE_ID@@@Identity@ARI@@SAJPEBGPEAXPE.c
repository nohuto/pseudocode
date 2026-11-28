/*
 * XREFs of ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x180159310
 * Callers:
 *     PackagePublisherAddUserIfNecessary @ 0x180156940 (PackagePublisherAddUserIfNecessary.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000653C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180006630 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180006C34 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x180054498 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009E100 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800F7DF0 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z @ 0x1800FDD9C (-VerifyPackagePublisher@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublis.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180158980 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-L.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackagePublisherAddUserIfNecessary(
        unsigned __int16 *a1,
        PSID Sid,
        _QWORD *a3)
{
  unsigned int v6; // eax
  int token_information; // eax
  unsigned int LastError; // ebx
  const char *v10; // r9
  wchar_t *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r9
  wchar_t *v15; // r14
  int v16; // eax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  void *v20; // rax
  LPWSTR StringSid; // [rsp+30h] [rbp-D0h] BYREF
  void *v22; // [rsp+38h] [rbp-C8h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v24[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0LL;
  LODWORD(v22) = 0;
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::VerifyPackagePublisher(
         a1,
         &v22);
  if ( v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x9D6,
             (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (const char *)v6);
  if ( (_DWORD)v22 != 2 )
    return 0LL;
  v23[0] = 0LL;
  if ( Sid )
  {
LABEL_9:
    StringSid = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&StringSid,
      0LL);
    if ( !ConvertSidToStringSidW(Sid, &StringSid) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x9E4,
                    (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
                    v10);
LABEL_11:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&StringSid);
      goto LABEL_27;
    }
    v11 = wcsstr(a1, L"OID.0.9.2342.19200300.100.1.1");
    if ( v11 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( StringSid[v12] );
      if ( !Common::String::CaseInsensitiveEquals(v11 + 30, v12, StringSid, v12) )
      {
        LastError = -2147024891;
        v13 = 2540LL;
        v14 = 2147942405LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
          (const char *)v14);
        goto LABEL_11;
      }
LABEL_26:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&StringSid);
      LastError = 0;
      goto LABEL_27;
    }
    v15 = wcsstr(a1, L"OID.2.25.311729368913984317654407730594956997722=1");
    memset_0(v24, 0, 0x208uLL);
    v16 = StringCchCopyNW(v24, 0x104uLL, a1, v15 - a1);
    LastError = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v13 = 2548LL;
      goto LABEL_17;
    }
    v22 = 0LL;
    v17 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            (__int64)&v22,
            (__int64)L"%lsOID.0.9.2342.19200300.100.1.1=%ls, %ls",
            v24,
            StringSid,
            v15);
    LastError = v17;
    if ( v17 >= 0 )
    {
      v20 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        *a3 = v20;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v22);
        goto LABEL_26;
      }
      LastError = -2147024882;
      v19 = 2554LL;
      v18 = 2147942414LL;
    }
    else
    {
      v18 = (unsigned int)v17;
      v19 = 2553LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)v18);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v22);
    goto LABEL_11;
  }
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(v23, -6LL);
  LastError = token_information;
  if ( token_information >= 0 )
  {
    Sid = *(PSID *)v23[0];
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9DF,
    (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)token_information);
LABEL_27:
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(v23, 0LL);
  return LastError;
}
