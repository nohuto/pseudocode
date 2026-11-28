/*
 * XREFs of ?parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@4@Z @ 0x180273854
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802F432C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004F1F0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801CB3BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1802198F0 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180269C34 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x180273728 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall fc::details::parse_payload(
        char a1,
        int a2,
        char a3,
        __int64 a4,
        fc_tson *a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9,
        DirectUI **a10,
        _DWORD *a11)
{
  unsigned __int64 *v11; // r8
  __int64 v12; // r9
  int v13; // eax
  void *v14; // rdx
  unsigned int v15; // ebx
  int v16; // r8d
  char v18[16]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-D0h] BYREF
  fc_tson *v20; // [rsp+50h] [rbp-B8h]
  fc_tson *v21; // [rsp+58h] [rbp-B0h]
  __int64 v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h]
  int v24; // [rsp+70h] [rbp-98h]
  char v25; // [rsp+74h] [rbp-94h]
  void **v26; // [rsp+78h] [rbp-90h] BYREF
  int v27; // [rsp+80h] [rbp-88h]
  DirectUI *v28; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  char v32; // [rsp+A8h] [rbp-60h]
  char v33; // [rsp+A9h] [rbp-5Fh]
  int v34; // [rsp+ACh] [rbp-5Ch]
  char v35; // [rsp+B0h] [rbp-58h]
  __int64 v36; // [rsp+B8h] [rbp-50h]
  void **v37; // [rsp+C0h] [rbp-48h]
  void **v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  char v40[2048]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v41; // [rsp+8D8h] [rbp+7D0h]

  v26 = &fc::details::config_parser::`vftable';
  v27 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = a7;
  v31 = a8;
  v32 = a3;
  v33 = a1;
  v34 = a2;
  v35 = 0;
  v36 = a4;
  v37 = &fc::details::property_ignore::`vftable'{for `fc::details::vproperty'};
  v38 = &fc::details::property_ignore::`vftable'{for `fc::details::vproperty_container'};
  v39 = 0LL;
  `vector constructor iterator'(v40, 32LL, 64LL, (void (__fastcall *)(char *))fc::details::config_parser::stack::stack);
  v41 = 0LL;
  LODWORD(v19[0]) = 0;
  v19[1] = &v26;
  v19[2] = a5;
  v20 = a5;
  v21 = a5;
  LOBYTE(v22) = 0;
  *(_QWORD *)v18 = 0LL;
  if ( fc_tson::is_tson_string(a5, v18, v11) )
  {
    v20 = (fc_tson *)(v12 + 5);
    v21 = (fc_tson *)(v12 + *(_QWORD *)v18);
  }
  else
  {
    LOBYTE(v22) = 1;
  }
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v13 = fc_tson::callback_parser::parse((fc_tson::callback_parser *)v19);
  v15 = v13;
  if ( v13 < 0 )
  {
    v16 = (unsigned __int16)v13;
    if ( (v13 & 0x1FFF0000) != 0x40000 )
      v16 = 0;
    if ( v27 )
      v16 = v27;
    *a9 = v16;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a10,
      &v28);
    *a11 = v29;
  }
  *a6 = HIDWORD(v29);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    &v28,
    v14);
  return v15;
}
