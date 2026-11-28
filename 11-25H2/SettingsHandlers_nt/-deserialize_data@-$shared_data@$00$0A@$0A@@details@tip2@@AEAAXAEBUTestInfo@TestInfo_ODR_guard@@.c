/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011AA20
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011A6DC (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18011A7C8 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18011AD7C (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011B238 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x18011B958 (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800EC004 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x1800EC900 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800ED79C (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800EDD38 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x1801187CC (--$-RV-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z @ 0x1801189F4 (--$consume@E@read_buffer@tson@@QEAA_NAEAE@Z.c)
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z @ 0x180118B3C (--$load_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemF.c)
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x180118BEC (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180118F2C (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX.c)
 *     ?upgrade_string_size@input_archive@tson@@AEAAGE@Z @ 0x18011BF80 (-upgrade_string_size@input_archive@tson@@AEAAGE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  _BYTE *v5; // r8
  unsigned int v6; // edx
  unsigned __int16 v7; // ax
  unsigned __int64 v8; // r8
  _BYTE *v9; // rcx
  __int64 v10; // rcx
  unsigned __int8 v11[8]; // [rsp+38h] [rbp-D0h] BYREF
  const char *v12; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 *v14; // [rsp+50h] [rbp-B8h]
  _BYTE *v15; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE *v16; // [rsp+60h] [rbp-A8h]
  _BYTE *v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  tson::read_buffer *v19; // [rsp+78h] [rbp-90h] BYREF
  int v20; // [rsp+80h] [rbp-88h]
  const char *v21; // [rsp+88h] [rbp-80h]
  __int16 v22; // [rsp+90h] [rbp-78h]
  char v23; // [rsp+98h] [rbp-70h]
  _DWORD v24[25]; // [rsp+9Ch] [rbp-6Ch] BYREF
  unsigned __int64 v25; // [rsp+100h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+28h] BYREF

  result = (unsigned __int64)&retaddr;
  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
    goto LABEL_35;
  v5 = *(_BYTE **)(a2 + 24);
  v15 = v5;
  v16 = v5;
  v17 = v5;
  LOBYTE(v18) = 0;
  if ( v5
    && *v5
    && v5[1]
    && v5[2]
    && v5[3]
    && !v5[4]
    && (v6 = *(_DWORD *)v5, (*(_DWORD *)v5 & 0xC0C0C0C0) == 0x80408040) )
  {
    v16 = v5 + 5;
    v17 = &v5[v6 & 0x3F | ((v6 & 0x3F00 | ((v6 & 0x3F0000 | (v6 >> 2) & 0xFC00000) >> 2)) >> 2)];
  }
  else
  {
    LOBYTE(v18) = 1;
  }
  v19 = (tson::read_buffer *)&v15;
  v20 = 0;
  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  memset_0(v24, 0, sizeof(v24));
  v25 = 0LL;
  tson::input_archive::consume_expected_marker(&v19);
  tson::input_archive::consume_expected_marker(&v19);
  if ( v25 >= 0x19 )
    v23 = 1;
  else
    v24[v25++] = 0;
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    if ( a1[3] )
    {
      v21 = "name";
      LOBYTE(v22) = 4;
      if ( tson::input_archive::search((tson::input_archive *)&v19) )
      {
        tson::input_archive::consume_expected_marker(&v19);
        v11[0] = 0;
        tson::read_buffer::consume<unsigned char>((__int64)v19, v11);
        if ( v11[0] > 1u )
        {
          v7 = tson::input_archive::upgrade_string_size((tson::input_archive *)&v19, v11[0]);
          v8 = (unsigned __int16)(v7 - 1) + *((_QWORD *)v19 + 1);
          if ( v8 > *((_QWORD *)v19 + 2) )
            *((_BYTE *)v19 + 24) = 1;
          else
            *((_QWORD *)v19 + 1) = v8;
        }
      }
    }
    else
    {
      v12 = "name";
      LOBYTE(v13) = 4;
      v14 = a1 + 1;
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v19,
        (__int64)&v12);
      if ( a1[1] )
        a1[3] = a1[1];
    }
  }
  v12 = "flags";
  LOBYTE(v13) = 5;
  v14 = a1 + 15;
  v21 = "log";
  LOBYTE(v22) = 3;
  tson::input_archive::startNode((tson::input_archive *)&v19);
  tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    (tson::input_archive *)&v19,
    a1 + 12);
  tson::input_archive::finishNode((tson::input_archive *)&v19);
  v21 = "errors";
  LOBYTE(v22) = 6;
  tson::input_archive::startNode((tson::input_archive *)&v19);
  tson::load_nothrow<wil::StoredFailureInfo>((tson *)&v19, a1 + 9);
  tson::input_archive::finishNode((tson::input_archive *)&v19);
  tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v19, (__int64)&v12);
  v9 = (_BYTE *)*((_QWORD *)v19 + 1);
  if ( (unsigned __int64)v9 >= *((_QWORD *)v19 + 2) )
    goto LABEL_26;
  if ( *v9 == 8 )
  {
    tson::input_archive::consume_expected_marker(&v19);
  }
  else
  {
LABEL_26:
    v10 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v10, 0LL, 0LL, &v19, 0LL)
        && !*((_BYTE *)a1 + 160) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16397;
        a1[21] = 0LL;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, tson::read_buffer **))(*(_QWORD *)v10 + 16LL))(v10, &v19);
    }
  }
  result = (unsigned int)v20;
  if ( v20 < 0 || (result = (unsigned __int64)v19, *((_BYTE *)v19 + 24)) || v23 )
  {
LABEL_35:
    *((_DWORD *)a1 + 16) |= 0x80000u;
  }
  else
  {
    result = *(unsigned int *)(a2 + 16);
    *((_DWORD *)a1 + 46) = result;
  }
  return result;
}
