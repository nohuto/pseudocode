/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180143188
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180142CA8 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x180142F84 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1801434A8 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18020082C (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1802009C8 (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x180133B2C (--$-RV-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z @ 0x180135360 (--$consume@E@read_buffer@tson@@QEAA_NAEAE@Z.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x1801358CC (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18014307C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1801450E8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?upgrade_string_size@input_archive@tson@@AEAAGE@Z @ 0x1801456F4 (-upgrade_string_size@input_archive@tson@@AEAAGE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const char *v19; // [rsp+78h] [rbp-90h] BYREF
  char v20; // [rsp+80h] [rbp-88h]
  __int64 *v21; // [rsp+88h] [rbp-80h]
  const char *v22; // [rsp+90h] [rbp-78h] BYREF
  char v23; // [rsp+98h] [rbp-70h]
  __int64 *v24; // [rsp+A0h] [rbp-68h]
  tson::read_buffer *v25; // [rsp+A8h] [rbp-60h] BYREF
  int v26; // [rsp+B0h] [rbp-58h]
  const char *v27; // [rsp+B8h] [rbp-50h]
  __int16 v28; // [rsp+C0h] [rbp-48h]
  char v29; // [rsp+C8h] [rbp-40h]
  _DWORD v30[25]; // [rsp+CCh] [rbp-3Ch] BYREF
  unsigned __int64 v31; // [rsp+130h] [rbp+28h]
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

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
  v25 = (tson::read_buffer *)&v15;
  v26 = 0;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  memset_0(v30, 0, sizeof(v30));
  v31 = 0LL;
  tson::input_archive::consume_expected_marker(&v25);
  tson::input_archive::consume_expected_marker(&v25);
  if ( v31 >= 0x19 )
    v29 = 1;
  else
    v30[v31++] = 0;
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    if ( a1[3] )
    {
      v27 = "name";
      LOBYTE(v28) = 4;
      if ( tson::input_archive::search((tson::input_archive *)&v25) )
      {
        tson::input_archive::consume_expected_marker(&v25);
        v11[0] = 0;
        tson::read_buffer::consume<unsigned char>((__int64)v25, v11);
        if ( v11[0] > 1u )
        {
          v7 = tson::input_archive::upgrade_string_size((tson::input_archive *)&v25, v11[0]);
          v8 = (unsigned __int16)(v7 - 1) + *((_QWORD *)v25 + 1);
          if ( v8 > *((_QWORD *)v25 + 2) )
            *((_BYTE *)v25 + 24) = 1;
          else
            *((_QWORD *)v25 + 1) = v8;
        }
      }
    }
    else
    {
      v12 = "name";
      LOBYTE(v13) = 4;
      v14 = a1 + 1;
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v25,
        (__int64)&v12);
      if ( a1[1] )
        a1[3] = a1[1];
    }
  }
  v12 = "flags";
  LOBYTE(v13) = 5;
  v14 = a1 + 15;
  v19 = "errors";
  v20 = 6;
  v21 = a1 + 9;
  v22 = "log";
  v23 = 3;
  v24 = a1 + 12;
  tson::input_archive::process<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
    (tson *)&v25,
    (__int64)&v22,
    (__int64 *)&v19,
    (__int64 *)&v12);
  v9 = (_BYTE *)*((_QWORD *)v25 + 1);
  if ( (unsigned __int64)v9 >= *((_QWORD *)v25 + 2) )
    goto LABEL_26;
  if ( *v9 == 8 )
  {
    tson::input_archive::consume_expected_marker(&v25);
  }
  else
  {
LABEL_26:
    v10 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v10, 0LL, 0LL, &v25, 0LL)
        && !*((_BYTE *)a1 + 160) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16397;
        a1[21] = 0LL;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, tson::read_buffer **))(*(_QWORD *)v10 + 16LL))(v10, &v25);
    }
  }
  result = (unsigned int)v26;
  if ( v26 < 0 || (result = (unsigned __int64)v25, *((_BYTE *)v25 + 24)) || v29 )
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
