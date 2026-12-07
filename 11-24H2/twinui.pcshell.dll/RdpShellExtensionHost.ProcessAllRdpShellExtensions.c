/*
 * XREFs of ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 * Callers:
 *     ?subscribe_to_services@RdpShellExtensionHost@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33@Z
 *     ??0?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@AEBV012@@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$pointer_range@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??Y?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@QEAAAEAV012@_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateRdpShellExtension@RdpShellExtensionHost@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?enumerate_current_index@?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@AEAAJXZ
 *     ?IsRemoteAppSession@@YA_NXZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z
 *     ?Provider@RdpShellExtensionHostTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall RdpShellExtensionHost::ProcessAllRdpShellExtensions(RdpShellExtensionHost *this)
{
  __int64 v2; // rdx
  LSTATUS v3; // edi
  __int64 v4; // r8
  const char *v5; // r9
  int v7; // eax
  const char *v8; // r9
  int v9; // edi
  void *v10; // rsi
  char **v11; // r8
  char **v12; // r8
  __int64 v13; // rcx
  const char *v14; // rax
  const WCHAR *v15; // rcx
  const struct _tlgProvider_t *v16; // r8
  __int64 v17; // r9
  LPCWCH *v18; // rcx
  wchar_t *v19; // rcx
  char **v20; // rax
  int *v21; // rax
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rcx
  char **v24; // rax
  const struct _tlgProvider_t *v25; // r8
  __int64 v26; // r9
  const WCHAR *v27; // rcx
  wchar_t *v28; // rax
  char **v29; // rax
  _QWORD *v30; // rax
  int RdpShellExtension; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  int bIgnoreCase; // [rsp+20h] [rbp-238h]
  int *v36; // [rsp+30h] [rbp-228h]
  HKEY v37; // [rsp+40h] [rbp-218h] BYREF
  wchar_t *v38; // [rsp+48h] [rbp-210h] BYREF
  LPCWCH *v39; // [rsp+50h] [rbp-208h] BYREF
  int v40[2]; // [rsp+58h] [rbp-200h] BYREF
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-1F8h] BYREF
  __int64 v42; // [rsp+70h] [rbp-1E8h]
  unsigned __int64 v43; // [rsp+78h] [rbp-1E0h]
  __int64 v44; // [rsp+80h] [rbp-1D8h]
  int v45; // [rsp+88h] [rbp-1D0h]
  int v46; // [rsp+8Ch] [rbp-1CCh]
  __int64 v47; // [rsp+90h] [rbp-1C8h]
  wchar_t S[8]; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-1B0h]
  unsigned __int64 v50; // [rsp+B0h] [rbp-1A8h]
  HKEY v51; // [rsp+B8h] [rbp-1A0h]
  int v52; // [rsp+C0h] [rbp-198h]
  __int64 v53; // [rsp+C8h] [rbp-190h]
  void *v54[7]; // [rsp+D0h] [rbp-188h] BYREF
  void *v55[7]; // [rsp+108h] [rbp-150h] BYREF
  char *v56[3]; // [rsp+140h] [rbp-118h] BYREF
  unsigned __int64 v57; // [rsp+158h] [rbp-100h]
  void *v58; // [rsp+160h] [rbp-F8h]
  int v59; // [rsp+168h] [rbp-F0h]
  void *v60[5]; // [rsp+178h] [rbp-E0h] BYREF
  int v61; // [rsp+1A0h] [rbp-B8h]
  void *v62[7]; // [rsp+1B0h] [rbp-A8h] BYREF
  _BYTE v63[56]; // [rsp+1E8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v37 = 0LL;
  v3 = wil::reg::open_unique_key_nothrow(HKEY_LOCAL_MACHINE, L"Software\\Classes\\RdpShellExtension", &v37);
  if ( v3 < 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v37);
    return (unsigned int)v3;
  }
  *((_DWORD *)this + 26) = 3;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 41) = 1;
  *((_DWORD *)this + 42) = 72;
  *((_DWORD *)this + 40) = 1;
  v39 = lpString1;
  v46 = 0;
  *(_OWORD *)lpString1 = 0LL;
  v42 = 0LL;
  v43 = 7LL;
  LOWORD(lpString1[0]) = 0;
  v44 = 0LL;
  v45 = -1;
  v47 = 0LL;
  v38 = S;
  *(_OWORD *)S = 0LL;
  v49 = 0LL;
  v50 = 7LL;
  S[0] = 0;
  v51 = v37;
  v52 = -1;
  v53 = 0LL;
  if ( v37 )
  {
    v52 = 0;
    v7 = wil::reg::key_iterator_data<std::wstring>::enumerate_current_index(S, v2, v4, v5);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1750LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
        (const char *)(unsigned int)v7,
        bIgnoreCase);
    }
  }
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v55, (__int64)lpString1);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v54, (__int64)S);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v62, (__int64)v54);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v63, (__int64)v55);
  std::wstring::_Tidy_deallocate(v54);
  std::wstring::_Tidy_deallocate(v55);
  std::wstring::_Tidy_deallocate((void **)S);
  std::wstring::_Tidy_deallocate((void **)lpString1);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v56, (__int64)v62);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v60, (__int64)v63);
  v9 = v61;
  v10 = v60[4];
  while ( v59 != -1 && v9 != -1 && v58 != v10 || v59 != v9 )
  {
    if ( v59 == -1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1767LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
        v8);
    }
    v11 = v56;
    if ( v57 > 7 )
    {
      v11 = (char **)v56[0];
    }
    wil::reg::try_get_value<std::wstring>((__int64)S, v37, (const WCHAR *)v11, L"clsid");
    v12 = v56;
    if ( v57 > 7 )
    {
      v12 = (char **)v56[0];
    }
    wil::reg::try_get_value<std::wstring>((__int64)lpString1, v37, (const WCHAR *)v12, L"type");
    if ( !(_BYTE)v51 )
    {
      v14 = (const char *)v56;
      if ( v57 > 7 )
      {
        v14 = v56[0];
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        74LL,
        (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
        (const char *)0x80070002LL,
        (unsigned __int64)"CLSID %ls",
        v14);
      goto LABEL_65;
    }
    if ( (_BYTE)v44 )
    {
      v15 = (const WCHAR *)lpString1;
      if ( v43 > 7 )
      {
        v15 = lpString1[0];
      }
      if ( CompareStringOrdinal(v15, -1, L"DESKTOP", -1, 1) == 2 )
      {
        if ( IsRemoteAppSession() )
        {
          v16 = RdpShellExtensionHostTelemetry::Provider(v13);
          if ( *(_DWORD *)v16 <= 5u )
          {
            goto LABEL_65;
          }
          v18 = lpString1;
          if ( v43 > 7 )
          {
            v18 = (LPCWCH *)lpString1[0];
          }
          *(_QWORD *)v40 = v18;
          v19 = S;
          if ( v50 > 7 )
          {
            v19 = *(wchar_t **)S;
          }
          v20 = v56;
          if ( v57 > 7 )
          {
            v20 = (char **)v56[0];
          }
          v39 = (LPCWCH *)v20;
          v36 = v40;
          v21 = (int *)&v39;
LABEL_49:
          v38 = v19;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            (__int64)v16,
            byte_18088CD42,
            (__int64)v16,
            v17,
            (const WCHAR **)v21,
            (const WCHAR **)&v38,
            (const WCHAR **)v36);
          goto LABEL_65;
        }
        ++*((_DWORD *)this + 23);
        goto LABEL_52;
      }
      if ( (_BYTE)v44 )
      {
        v22 = (const WCHAR *)lpString1;
        if ( v43 > 7 )
        {
          v22 = lpString1[0];
        }
        if ( CompareStringOrdinal(v22, -1, L"RAIL", -1, 1) == 2 )
        {
          if ( !IsRemoteAppSession() )
          {
            v16 = RdpShellExtensionHostTelemetry::Provider(v13);
            if ( *(_DWORD *)v16 <= 5u )
            {
              goto LABEL_65;
            }
            v23 = (const WCHAR *)lpString1;
            if ( v43 > 7 )
            {
              v23 = lpString1[0];
            }
            v39 = (LPCWCH *)v23;
            v19 = S;
            if ( v50 > 7 )
            {
              v19 = *(wchar_t **)S;
            }
            v24 = v56;
            if ( v57 > 7 )
            {
              v24 = (char **)v56[0];
            }
            *(_QWORD *)v40 = v24;
            v36 = (int *)&v39;
            v21 = v40;
            goto LABEL_49;
          }
          ++*((_DWORD *)this + 24);
          goto LABEL_52;
        }
      }
    }
    ++*((_DWORD *)this + 22);
LABEL_52:
    v25 = RdpShellExtensionHostTelemetry::Provider(v13);
    if ( *(_DWORD *)v25 > 4u )
    {
      if ( (_BYTE)v44 )
      {
        v27 = (const WCHAR *)lpString1;
        if ( v43 > 7 )
        {
          v27 = lpString1[0];
        }
      }
      else
      {
        v27 = L"Unspecified";
      }
      v39 = (LPCWCH *)v27;
      v28 = S;
      if ( v50 > 7 )
      {
        v28 = *(wchar_t **)S;
      }
      v38 = v28;
      v29 = v56;
      if ( v57 > 7 )
      {
        v29 = (char **)v56[0];
      }
      *(_QWORD *)v40 = v29;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (__int64)v25,
        byte_18088CDA7,
        (__int64)v25,
        v26,
        (const WCHAR **)v40,
        (const WCHAR **)&v38,
        (const WCHAR **)&v39);
    }
    v30 = (_QWORD *)std::optional<std::wstring>::value((__int64)S);
    RdpShellExtension = RdpShellExtensionHost::CreateRdpShellExtension((__int64)this, v30);
    if ( RdpShellExtension < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        116LL,
        (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
        (const char *)(unsigned int)RdpShellExtension);
    }
LABEL_65:
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)lpString1);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)S);
    wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>::operator+=((wchar_t *)v56, v32, v33, v34);
  }
  std::wstring::_Tidy_deallocate(v60);
  std::wstring::_Tidy_deallocate((void **)v56);
  wil::details::pointer_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>::~pointer_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>(v62);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v37);
  return 0LL;
}
