/*
 * XREFs of ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x1802FCC4C
 * Callers:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801EBD30 (--0-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802FBC3C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002F680 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __FC_Report @ 0x18027137C (__FC_Report.c)
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x1802FC748 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 */

void __fastcall fc::config_target<semanticSearchQueryMinLength_props>::serialize_and_report(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v7; // eax
  __int64 v8; // r9
  void *v9; // rdx
  DirectUI *v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+39h] [rbp-C7h] BYREF
  char v13; // [rsp+3Dh] [rbp-C3h]
  char v14; // [rsp+3Eh] [rbp-C2h] BYREF
  char v15; // [rsp+839h] [rbp+739h] BYREF
  int *v16; // [rsp+840h] [rbp+740h]
  char *v17; // [rsp+848h] [rbp+748h]
  char *v18; // [rsp+850h] [rbp+750h]

  v10 = 0LL;
  v16 = &v12;
  v18 = &v15;
  v11 = 0;
  v17 = &v14;
  v12 = -2143256512;
  v13 = 0;
  v7 = fc::config_target<semanticSearchQueryMinLength_props>::serialize(
         a1,
         (fc_tson::write_buffer *)&v10,
         a3,
         a4,
         a4,
         a5);
  v8 = 0LL;
  if ( v7 < 0 )
    a2 = 2405;
  else
    v8 = (__int64)v16;
  _FC_Report(*(_DWORD *)(a1 + 144), a2, 0, v8, v7);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    &v10,
    v9);
}
