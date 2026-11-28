/*
 * XREFs of ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1802F29A4
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802F432C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004F1F0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1802198F0 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x180267E20 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_180267E20.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180269C34 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     __FC_Query_Config @ 0x180275168 (__FC_Query_Config.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall fc::config_target<semanticSearchQueryMinLength_props>::api_query_config(
        unsigned int a1,
        unsigned int a2,
        unsigned __int64 *a3)
{
  fc_tson *v3; // rdi
  const char *v6; // r9
  DirectUI **v7; // rax
  void *v8; // rdx
  DirectUI **v9; // rcx
  DirectUI **v10; // rax
  void *v11; // rdx
  void *v12; // rbx
  unsigned int v13; // ebx
  size_t Size; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-10h] BYREF
  void *v17; // [rsp+68h] [rbp+28h] BYREF

  v3 = `fc::config_target<semanticSearchQueryMinLength_props>::get_static_config'::`2'::s_config;
  if ( !`fc::config_target<semanticSearchQueryMinLength_props>::get_static_config'::`2'::s_config )
    return _FC_Query_Config(a1, a2, (__int64)a3);
  v17 = 0LL;
  Size = 0LL;
  if ( fc_tson::is_tson_string(
         `fc::config_target<semanticSearchQueryMinLength_props>::get_static_config'::`2'::s_config,
         (char *)&Size,
         a3) )
  {
    v7 = (DirectUI **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                        &v15,
                        0LL,
                        Size,
                        v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (DirectUI **)&v17,
      v7);
    v9 = (DirectUI **)&v15;
  }
  else
  {
    v10 = (DirectUI **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                         v16,
                         0LL,
                         Size,
                         v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (DirectUI **)&v17,
      v10);
    v9 = (DirectUI **)v16;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    v9,
    v8);
  v12 = v17;
  if ( v17 )
  {
    memcpy_0(v17, v3, Size);
    *((_DWORD *)a3 + 4) = 0;
    v17 = 0LL;
    a3[1] = (unsigned __int64)v12;
    v13 = 0;
    *(_DWORD *)a3 = 1;
  }
  else
  {
    v13 = -2147024882;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (DirectUI **)&v17,
    v11);
  return v13;
}
