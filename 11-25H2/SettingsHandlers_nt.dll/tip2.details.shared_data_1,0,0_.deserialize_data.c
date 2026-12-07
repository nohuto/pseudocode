/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     ?upgrade_string_size@input_archive@tson@@AEAAGE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  _BYTE *v5; // r8
  unsigned int v6; // edx
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  _BYTE *v17; // rcx
  __int64 v18; // rcx
  unsigned __int8 v19[8]; // [rsp+38h] [rbp-D0h] BYREF
  const char *v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h]
  __int64 *v22; // [rsp+50h] [rbp-B8h]
  _BYTE *v23; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE *v24; // [rsp+60h] [rbp-A8h]
  _BYTE *v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  tson::read_buffer *v27; // [rsp+78h] [rbp-90h] BYREF
  int v28; // [rsp+80h] [rbp-88h]
  const char *v29; // [rsp+88h] [rbp-80h]
  __int16 v30; // [rsp+90h] [rbp-78h]
  char v31; // [rsp+98h] [rbp-70h]
  _DWORD v32[25]; // [rsp+9Ch] [rbp-6Ch] BYREF
  unsigned __int64 v33; // [rsp+100h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+28h] BYREF

  result = (unsigned __int64)&retaddr;
  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
  {
    goto LABEL_35;
  }
  v5 = *(_BYTE **)(a2 + 24);
  v23 = v5;
  v24 = v5;
  v25 = v5;
  LOBYTE(v26) = 0;
  if ( v5
    && *v5
    && v5[1]
    && v5[2]
    && v5[3]
    && !v5[4]
    && (v6 = *(_DWORD *)v5, (*(_DWORD *)v5 & 0xC0C0C0C0) == 0x80408040) )
  {
    v24 = v5 + 5;
    v25 = &v5[v6 & 0x3F | ((v6 & 0x3F00 | ((v6 & 0x3F0000 | (v6 >> 2) & 0xFC00000) >> 2)) >> 2)];
  }
  else
  {
    LOBYTE(v26) = 1;
  }
  v7 = *((_BYTE *)a1 + 33);
  v27 = (tson::read_buffer *)&v23;
  v28 = 0;
  v29 = 0LL;
  v30 = 0;
  v31 = 0;
  memset_0(v32, 0, sizeof(v32));
  v33 = 0LL;
  LOBYTE(v8) = 0x80;
  tson::input_archive::consume_expected_marker(&v27, v8, 2147943177LL);
  LOBYTE(v9) = v7;
  tson::input_archive::consume_expected_marker(&v27, v9, v10);
  if ( v33 >= 0x19 )
  {
    v31 = 1;
  }
  else
  {
    v32[v33++] = 0;
  }
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    if ( a1[3] )
    {
      v29 = "name";
      LOBYTE(v30) = 4;
      if ( tson::input_archive::search((tson::input_archive *)&v27) )
      {
        LOBYTE(v11) = 23;
        tson::input_archive::consume_expected_marker(&v27, v11, 2147944029LL);
        v19[0] = 0;
        tson::read_buffer::consume<unsigned char>((__int64)v27, v19);
        if ( v19[0] > 1u )
        {
          v12 = tson::input_archive::upgrade_string_size((tson::input_archive *)&v27, v19[0]);
          v13 = (unsigned __int16)(v12 - 1) + *((_QWORD *)v27 + 1);
          if ( v13 > *((_QWORD *)v27 + 2) )
          {
            *((_BYTE *)v27 + 24) = 1;
          }
          else
          {
            *((_QWORD *)v27 + 1) = v13;
          }
        }
      }
    }
    else
    {
      v20 = "name";
      LOBYTE(v21) = 4;
      v22 = a1 + 1;
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v27,
        (__int64)&v20);
      if ( a1[1] )
      {
        a1[3] = a1[1];
      }
    }
  }
  v20 = "flags";
  LOBYTE(v21) = 5;
  v22 = a1 + 15;
  v29 = "log";
  LOBYTE(v30) = 3;
  tson::input_archive::startNode((tson::input_archive *)&v27);
  tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    (tson::input_archive *)&v27,
    a1 + 12);
  tson::input_archive::finishNode((tson::input_archive *)&v27, v14);
  v29 = "errors";
  LOBYTE(v30) = 6;
  tson::input_archive::startNode((tson::input_archive *)&v27);
  tson::load_nothrow<wil::StoredFailureInfo>((tson *)&v27, a1 + 9);
  tson::input_archive::finishNode((tson::input_archive *)&v27, v15);
  tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v27, (__int64)&v20);
  v17 = (_BYTE *)*((_QWORD *)v27 + 1);
  if ( (unsigned __int64)v17 >= *((_QWORD *)v27 + 2) )
  {
    goto LABEL_26;
  }
  LOBYTE(v16) = 8;
  if ( *v17 == 8 )
  {
    tson::input_archive::consume_expected_marker(&v27, v16, 2147944029LL);
  }
  else
  {
LABEL_26:
    v18 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v18, 0LL, 0LL, &v27, 0LL)
        && !*((_BYTE *)a1 + 160) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16397;
        a1[21] = 0LL;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, tson::read_buffer **))(*(_QWORD *)v18 + 16LL))(v18, &v27);
    }
  }
  result = (unsigned int)v28;
  if ( v28 < 0 || (result = (unsigned __int64)v27, *((_BYTE *)v27 + 24)) || v31 )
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
