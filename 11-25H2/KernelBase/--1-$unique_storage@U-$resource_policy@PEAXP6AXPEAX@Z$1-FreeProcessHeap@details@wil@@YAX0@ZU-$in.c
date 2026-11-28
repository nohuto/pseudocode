/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017A794
 * Callers:
 *     ??$duplicate_tson_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE@fc_tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE1AEA_K@Z @ 0x18017873C (--$duplicate_tson_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-F.c)
 *     ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18017A234 (--$tson_to_json@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProces.c)
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017ADF8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ?TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18017C37C (-TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z @ 0x18017CF58 (-deserialize@fc@@YAJAEBV-$vector_nothrow@E@1@AEAUconfig@1@@Z.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017D690 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017E648 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x18017EDC0 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 *     ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x18017F5F0 (-save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        WCHAR **a1)
{
  WCHAR *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeEnvironmentStringsW(v1);
  return result;
}
