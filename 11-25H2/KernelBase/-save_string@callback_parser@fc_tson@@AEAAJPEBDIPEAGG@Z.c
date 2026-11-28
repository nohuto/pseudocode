/*
 * XREFs of ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x18017F5F0
 * Callers:
 *     ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180178D58 (--$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801788D4 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801788D4.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017A794 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017A998 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc_tson::callback_parser::save_string(
        fc_tson::callback_parser *this,
        const char *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned __int16 a5)
{
  int v9; // eax
  const char *v10; // r9
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rbx
  _QWORD *v14; // rax
  int v15; // ebx
  int v16; // eax
  CHAR *v17; // [rsp+40h] [rbp-258h] BYREF
  WCHAR *v18; // [rsp+48h] [rbp-250h] BYREF
  CHAR MultiByteStr; // [rsp+50h] [rbp-248h] BYREF

  v9 = WideCharToMultiByte(0xFDE9u, 0, a4, a5, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v9;
  if ( v9 > 0 )
  {
    v17 = 0LL;
    lpMultiByteStr = &MultiByteStr;
    if ( (unsigned int)v9 <= 0x200
      || (v14 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                  &v18,
                  0LL,
                  v9 + 1,
                  v10),
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            &v17,
            v14),
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18),
          (lpMultiByteStr = v17) != 0LL) )
    {
      v16 = WideCharToMultiByte(0xFDE9u, 0, a4, a5, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      if ( v16 > 0 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, CHAR *, _QWORD))(**((_QWORD **)this + 1) + 56LL))(
                *((_QWORD *)this + 1),
                a2,
                a3,
                lpMultiByteStr,
                v16);
        if ( v15 >= 0 )
          v15 = 0;
        else
          *(_DWORD *)this = 2303;
      }
      else
      {
        *(_DWORD *)this = 2340;
        v15 = -2147219164;
      }
    }
    else
    {
      *(_DWORD *)this = 2341;
      v15 = -2147219163;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)&v17);
    return (unsigned int)v15;
  }
  else
  {
    *(_DWORD *)this = 2340;
    return 2147748132LL;
  }
}
