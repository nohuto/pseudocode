/*
 * XREFs of ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x1801514DC
 * Callers:
 *     PackagePublisherAddUserIfNecessary @ 0x18014E880 (PackagePublisherAddUserIfNecessary.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180020748 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180020E24 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747B8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x18007DB6C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B5790 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800F69F0 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z @ 0x1800FA570 (-VerifyPackagePublisher@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublis.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180150A60 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-L.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r9
  wchar_t *v16; // r14
  int v17; // eax
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  void *v21; // rax
  LPWSTR StringSid; // [rsp+30h] [rbp-D0h] BYREF
  void *v23; // [rsp+38h] [rbp-C8h] BYREF
  void *v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v25[528]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0LL;
  LODWORD(v23) = 0;
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::VerifyPackagePublisher(
         a1,
         &v23);
  if ( v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x9D6,
             (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (const char *)v6);
  if ( (_DWORD)v23 != 2 )
    return 0LL;
  v24[0] = 0LL;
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
      goto LABEL_28;
    }
    v11 = wcsstr(a1, L"OID.0.9.2342.19200300.100.1.1");
    if ( v11 )
    {
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( StringSid[v13] );
      do
        ++v12;
      while ( StringSid[v12] );
      if ( !(unsigned int)Common::String::CaseInsensitiveEquals(v11 + 30, v12, StringSid, v13) )
      {
        LastError = -2147024891;
        v14 = 2540LL;
        v15 = 2147942405LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
          (const char *)v15);
        goto LABEL_11;
      }
LABEL_27:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&StringSid);
      LastError = 0;
      goto LABEL_28;
    }
    v16 = wcsstr(a1, L"OID.2.25.311729368913984317654407730594956997722=1");
    memset_0(v25, 0, 0x208uLL);
    v17 = StringCchCopyNW(v25, 260LL, (char *)a1, v16 - a1);
    LastError = v17;
    if ( v17 < 0 )
    {
      v15 = (unsigned int)v17;
      v14 = 2548LL;
      goto LABEL_18;
    }
    v23 = 0LL;
    v18 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            (__int64)&v23,
            (__int64)L"%lsOID.0.9.2342.19200300.100.1.1=%ls, %ls",
            v25,
            StringSid,
            v16);
    LastError = v18;
    if ( v18 >= 0 )
    {
      v21 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        *a3 = v21;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v23);
        goto LABEL_27;
      }
      LastError = -2147024882;
      v20 = 2554LL;
      v19 = 2147942414LL;
    }
    else
    {
      v19 = (unsigned int)v18;
      v20 = 2553LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)v19);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v23);
    goto LABEL_11;
  }
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(v24, -6LL);
  LastError = token_information;
  if ( token_information >= 0 )
  {
    Sid = *(PSID *)v24[0];
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9DF,
    (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)token_information);
LABEL_28:
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(v24, 0LL);
  return LastError;
}
