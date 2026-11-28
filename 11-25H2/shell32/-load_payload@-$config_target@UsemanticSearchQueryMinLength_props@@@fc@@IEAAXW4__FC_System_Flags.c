/*
 * XREFs of ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802FBC3C
 * Callers:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801EBD30 (--0-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z.c)
 *     ?init_once_static@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1802FBBB0 (-init_once_static@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAHPEAT_RTL_RUN_ONCE.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002F680 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801EBE74 (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x1801F8CC8 (-reset@-$unique_ptr@$$BY0A@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSe.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??1config_info@details@fc@@QEAA@XZ @ 0x180266510 (--1config_info@details@fc@@QEAA@XZ.c)
 *     ?parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@4@Z @ 0x18026F9F4 (-parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4_.c)
 *     __FC_Report @ 0x18027137C (__FC_Report.c)
 *     ??4semanticSearchQueryMinLength_props@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802DB110 (--4semanticSearchQueryMinLength_props@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1802FA0FC (-api_query_config@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Fla.c)
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x1802FCC4C (-serialize_and_report@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Repo.c)
 */

void __fastcall fc::config_target<semanticSearchQueryMinLength_props>::load_payload(__int64 a1, __int16 a2)
{
  char v4; // al
  char v5; // r8
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int config; // eax
  unsigned int v10; // edx
  fc_tson *v11; // rsi
  int v12; // eax
  unsigned __int64 i; // rdi
  char v14; // r8
  int v15; // edx
  char v16; // cl
  __int64 v17; // rdx
  int v18; // r12d
  semanticSearchQueryMinLength_props *MinLength_props; // rax
  int v20; // esi
  unsigned __int64 j; // rax
  unsigned int v22; // r8d
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[120]; // [rsp+90h] [rbp-70h] BYREF
  char *v27; // [rsp+108h] [rbp+8h] BYREF
  fc_tson *v28[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v29; // [rsp+130h] [rbp+30h]
  _DWORD v30[32]; // [rsp+140h] [rbp+40h] BYREF

  if ( (a2 & 1) != 0 || fc::details::g_suppress_config || byte_180762C40 || (v4 = 0, *(_BYTE *)(a1 + 161)) )
    v4 = 1;
  if ( !v4 )
  {
    v5 = *(_BYTE *)(a1 + 150);
    v6 = 8;
    if ( *(_DWORD *)(a1 + 208) != -2 )
      v6 = 0;
    v7 = v6 | 0x4000000;
    *(_OWORD *)v28 = 0LL;
    if ( v5 != 2 )
      v7 = v6;
    v25[3] = 0LL;
    v8 = v7 | 0x2000000;
    v29 = 0LL;
    if ( v5 != 3 )
      v8 = v7;
    config = fc::config_target<semanticSearchQueryMinLength_props>::api_query_config(
               *(_DWORD *)(a1 + 144),
               v8 | 1u,
               (unsigned __int64 *)v28);
    if ( config >= 0 )
    {
      v11 = v28[1];
      v12 = (int)v28[0];
      *(_BYTE *)(a1 + 162) = 0;
      *(_DWORD *)(a1 + 208) = v12;
      if ( v11 )
      {
        memset_0(v30, 0, sizeof(v30));
        for ( i = 0LL; ; ++i )
        {
          v14 = *(_BYTE *)(a1 + 160);
          v15 = *(_DWORD *)(a1 + 144);
          v16 = *(_BYTE *)(a1 + 150);
          v23 = 0LL;
          v25[0] = 0LL;
          LODWORD(v24) = 0;
          v18 = fc::details::parse_payload(
                  v16,
                  v15,
                  v14,
                  a1,
                  v11,
                  (_DWORD *)&v23 + 1,
                  (__int64)v30,
                  i,
                  &v23,
                  (DirectUI **)v25,
                  &v24);
          if ( v18 >= 0 )
            break;
          MinLength_props = semanticSearchQueryMinLength_props::semanticSearchQueryMinLength_props((semanticSearchQueryMinLength_props *)v26);
          semanticSearchQueryMinLength_props::operator=(a1, (__int64)MinLength_props);
          wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::reset(&v27);
          v20 = v24;
          if ( (_DWORD)v24 )
          {
            for ( j = 0LL; j < i; ++j )
            {
              if ( v30[j] == (_DWORD)v24 )
                goto LABEL_37;
            }
          }
          v22 = HIDWORD(v23);
          v17 = 2200LL;
          if ( (_DWORD)v24 )
            v22 = v24;
          if ( (int)v23 > 1000 )
            v17 = (unsigned int)v23;
          if ( v22 != -1 )
            _FC_Report(*(_DWORD *)(a1 + 144), v17, v22, v25[0], v18);
          if ( HIDWORD(v23) || !v20 || i >= 0x20 )
            goto LABEL_37;
          v30[i] = v20;
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
            (DirectUI **)v25,
            (void *)v17);
          v11 = v28[1];
        }
        *(_DWORD *)(a1 + 208) = v28[0];
        *(_BYTE *)(a1 + 162) = 1;
        if ( (a2 & 0x200) != 0 )
          fc::config_target<semanticSearchQueryMinLength_props>::serialize_and_report(a1, 110, 512, 0, 0LL);
LABEL_37:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          (DirectUI **)v25,
          (void *)v17);
      }
    }
    else
    {
      v10 = 2400;
      if ( (int)v29 > 1000 )
        v10 = v29;
      _FC_Report(*(_DWORD *)(a1 + 144), v10, 0, 0LL, config);
    }
    fc::details::config_info::~config_info((fc::details::config_info *)v28);
  }
  if ( (a2 & 0x400) != 0 )
    fc::config_target<semanticSearchQueryMinLength_props>::serialize_and_report(a1, 111, 0, 0, 0LL);
}
