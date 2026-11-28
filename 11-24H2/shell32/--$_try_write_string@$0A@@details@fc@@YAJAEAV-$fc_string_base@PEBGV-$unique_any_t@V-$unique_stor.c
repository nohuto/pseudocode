/*
 * XREFs of ??$_try_write_string@$0A@@details@fc@@YAJAEAV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@PEBD_K@Z @ 0x1802D67CC
 * Callers:
 *     ?write_value@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJIPEBD_K@Z @ 0x1802F5B30 (-write_value@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLen.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004F1F0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@QEAAAEAV01@PEBG@Z @ 0x1801ED1A4 (--4-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Fr.c)
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ @ 0x1801ED4E4 (-clear@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     ??$make_unique_string_failfast@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801EDD30 (--$make_unique_string_failfast@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180211580 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

signed int __fastcall fc::details::_try_write_string<0>(__int64 a1, const CHAR *a2, __int64 a3)
{
  int v3; // edi
  int v6; // eax
  __int64 v7; // rdx
  wil::details *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // esi
  __int64 v13; // r14
  LPWSTR v14; // rsi
  __int64 v15; // rdx
  wil::details *v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  WCHAR *v19; // rdx
  signed int LastErrorFailHr; // ebx
  int cchWideChar; // [rsp+28h] [rbp-40h]
  LPWSTR lpWideCharStr; // [rsp+30h] [rbp-38h] BYREF

  v3 = a3;
  if ( a2 && a3 )
  {
    v6 = MultiByteToWideChar(0xFDE9u, 0, a2, a3, 0LL, 0);
    v11 = v6;
    if ( v6 > 0 )
    {
      v13 = v6;
      wil::make_unique_string_failfast<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &lpWideCharStr,
        0LL,
        v6 + 1LL,
        v10);
      cchWideChar = v11;
      v14 = lpWideCharStr;
      if ( MultiByteToWideChar(0xFDE9u, 0, a2, v3, lpWideCharStr, cchWideChar) > 0 )
      {
        v14[v13] = 0;
        fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear(a1);
        lpWideCharStr = 0LL;
        v19 = (WCHAR *)&pszStart;
        if ( v14 )
          v19 = v14;
        *(_BYTE *)(a1 + 8) = v14 == 0LL;
        *(_QWORD *)a1 = v19;
        LastErrorFailHr = 0;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v16, v15, v17, v18);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        (DirectUI **)&lpWideCharStr,
        v19);
      return LastErrorFailHr;
    }
    else
    {
      return wil::details::GetLastErrorFailHr(v8, v7, v9, v10);
    }
  }
  else
  {
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::operator=(
      a1,
      (WCHAR *)&pszStart);
    return 0;
  }
}
