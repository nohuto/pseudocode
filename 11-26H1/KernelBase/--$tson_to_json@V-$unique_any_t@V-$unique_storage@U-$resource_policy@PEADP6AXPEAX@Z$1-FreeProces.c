/*
 * XREFs of ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18012F888
 * Callers:
 *     ?TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18012F774 (-TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x18003FAB0 (AppContainerFreeMemory.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x18003FABC (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18012F82C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012F868 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801799C0 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801799C0.c)
 *     ??0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z @ 0x18017B4D0 (--0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x18017EB78 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall fc_tson::tson_to_json<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        fc_tson *this,
        _QWORD *a2,
        int a3)
{
  unsigned __int64 *v6; // r8
  int v7; // ebx
  _QWORD *v8; // rax
  char v10[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v12; // [rsp+38h] [rbp-C8h]
  fc_tson *v13; // [rsp+40h] [rbp-C0h]
  fc_tson *v14; // [rsp+48h] [rbp-B8h]
  fc_tson *v15; // [rsp+50h] [rbp-B0h]
  char v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+64h] [rbp-9Ch]
  char v19; // [rsp+6Ch] [rbp-94h]
  _BYTE v20[24]; // [rsp+70h] [rbp-90h] BYREF
  void *v21; // [rsp+88h] [rbp-78h]
  PVOID P; // [rsp+90h] [rbp-70h]
  WCHAR *v23; // [rsp+150h] [rbp+50h] BYREF
  char v24; // [rsp+158h] [rbp+58h]
  int v25; // [rsp+159h] [rbp+59h] BYREF
  char v26; // [rsp+15Dh] [rbp+5Dh]
  char v27; // [rsp+15Eh] [rbp+5Eh] BYREF
  char v28; // [rsp+959h] [rbp+859h] BYREF
  int *v29; // [rsp+960h] [rbp+860h]
  char *v30; // [rsp+968h] [rbp+868h]
  char *v31; // [rsp+970h] [rbp+870h]

  v23 = 0LL;
  v29 = &v25;
  v24 = 0;
  v31 = &v28;
  v25 = -2143256512;
  v30 = &v27;
  v26 = 0;
  fc_tson::details::json_writer::json_writer(v20, &v23);
  v11 = 0;
  v12 = v20;
  v13 = this;
  v14 = this;
  v15 = this;
  v16 = 0;
  *(_QWORD *)v10 = 0LL;
  if ( fc_tson::is_tson_string(this, v10, v6) )
  {
    v14 = (fc_tson *)((char *)this + 5);
    v15 = (fc_tson *)((char *)this + *(_QWORD *)v10);
  }
  else
  {
    v16 = 1;
  }
  v17 = a3;
  v18 = 0LL;
  v19 = 0;
  v7 = fc_tson::callback_parser::parse((fc_tson::callback_parser *)&v11);
  if ( v7 >= 0 )
  {
    v8 = (_QWORD *)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                     v10,
                     (char *)v29 + 5,
                     -1LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a2,
      v8);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((WCHAR **)v10);
    v7 = 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  AppContainerFreeMemory(v21);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
  return (unsigned int)v7;
}
