/*
 * XREFs of ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180266554
 * Callers:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x18026EAD0 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@4@Z @ 0x18026F9F4 (-parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4_.c)
 *     ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x18026FFA0 (-save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z.c)
 *     ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1802FA0FC (-api_query_config@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Fla.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800311C4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011B118 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18011B13C (--0last_error_context@wil@@QEAA@XZ.c)
 */

DirectUI **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
        DirectUI **a1,
        DirectUI **a2)
{
  DirectUI *v4; // rsi
  DirectUI *v5; // rbp
  void *v6; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    v4 = *a1;
    v5 = *a2;
    if ( *a1 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v8);
      DirectUI::HFree(v4, v6);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
    }
    *a1 = v5;
    *a2 = 0LL;
  }
  return a1;
}
