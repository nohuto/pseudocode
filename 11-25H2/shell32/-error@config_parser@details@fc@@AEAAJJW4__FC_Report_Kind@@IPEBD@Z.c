/*
 * XREFs of ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x18026EAD0
 * Callers:
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z @ 0x180264448 (--$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z.c)
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z @ 0x180264514 (--$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z.c)
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z @ 0x1802645E0 (--$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x18026EBCC (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?finish_array@config_parser@details@fc@@UEAAJXZ @ 0x18026EF00 (-finish_array@config_parser@details@fc@@UEAAJXZ.c)
 *     ?finish_object@config_parser@details@fc@@UEAAJXZ @ 0x18026EFD0 (-finish_object@config_parser@details@fc@@UEAAJXZ.c)
 *     ?push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z @ 0x18026FCD4 (-push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z @ 0x180270160 (-save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z.c)
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x180270520 (-start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z.c)
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x1802706D0 (-start_object@config_parser@details@fc@@UEAAJPEBDI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002F680 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x180264740 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_180264740.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180266554 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 */

__int64 __fastcall fc::details::config_parser::error(__int64 a1, unsigned int a2, int a3, const char *a4, DirectUI *a5)
{
  DirectUI *v7; // rdx
  DirectUI **v8; // rax
  void *v9; // rdx

  *(_DWORD *)(a1 + 8) = a3;
  if ( !(_DWORD)a4 )
    a4 = (const char *)*(unsigned int *)(a1 + 28);
  v7 = a5;
  *(_DWORD *)(a1 + 24) = (_DWORD)a4;
  if ( v7 )
  {
    v8 = (DirectUI **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                        &a5,
                        v7,
                        0xFFFFFFFFFFFFFFFFuLL,
                        a4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (DirectUI **)(a1 + 16),
      v8);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      &a5,
      v9);
  }
  return a2;
}
