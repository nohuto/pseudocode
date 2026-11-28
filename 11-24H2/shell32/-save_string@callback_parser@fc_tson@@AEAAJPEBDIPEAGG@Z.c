/*
 * XREFs of ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x180273E00
 * Callers:
 *     ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180268014 (--$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004F1F0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x180267E20 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_180267E20.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180269C34 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  DirectUI **v14; // rax
  void *v15; // rdx
  void *v16; // rdx
  int v17; // ebx
  int v18; // eax
  CHAR *v19; // [rsp+40h] [rbp-258h] BYREF
  DirectUI *v20; // [rsp+48h] [rbp-250h] BYREF
  CHAR MultiByteStr; // [rsp+50h] [rbp-248h] BYREF

  v9 = WideCharToMultiByte(0xFDE9u, 0, a4, a5, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v9;
  if ( v9 > 0 )
  {
    lpMultiByteStr = &MultiByteStr;
    v19 = 0LL;
    if ( (unsigned int)v9 <= 0x200
      || (v14 = (DirectUI **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                               &v20,
                               0LL,
                               v9 + 1,
                               v10),
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
            (DirectUI **)&v19,
            v14),
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
            &v20,
            v15),
          (lpMultiByteStr = v19) != 0LL) )
    {
      v18 = WideCharToMultiByte(0xFDE9u, 0, a4, a5, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      v16 = (void *)v18;
      if ( v18 > 0 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, CHAR *, _QWORD))(**((_QWORD **)this + 1) + 56LL))(
                *((_QWORD *)this + 1),
                a2,
                a3,
                lpMultiByteStr,
                v18);
        if ( v17 >= 0 )
          v17 = 0;
        else
          *(_DWORD *)this = 2303;
      }
      else
      {
        *(_DWORD *)this = 2340;
        v17 = -2147219164;
      }
    }
    else
    {
      *(_DWORD *)this = 2341;
      v17 = -2147219163;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      (DirectUI **)&v19,
      v16);
    return (unsigned int)v17;
  }
  else
  {
    *(_DWORD *)this = 2340;
    return 2147748132LL;
  }
}
