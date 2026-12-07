/*
 * XREFs of ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$save_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??$write_string@Uansistring_tag@tson@@@output_archive@tson@@AEAAXW4archive_marker@details@1@Uansistring_tag@1@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@write_buffer@tson@@QEAAJXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<1,0,0>::serialize_data(
        __int64 a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rbx
  char v7; // dl
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // eax
  struct tson::output_archive *v12; // rbx
  struct tson::output_archive *v13; // rsi
  struct tip2::test_flag *v14; // r8
  struct tson::output_archive *v15; // rbx
  _tip_SnapFlyoutShowTest *v16; // rcx
  char v17; // al
  struct wil::StoredFailureInfo *v19; // r8
  unsigned __int64 v20; // rdx
  int v21; // eax
  struct tson::output_archive *v22; // rsi
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v24; // [rsp+40h] [rbp-C0h]
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  const char *v27; // [rsp+70h] [rbp-90h] BYREF
  char v28; // [rsp+78h] [rbp-88h]
  __int16 v29; // [rsp+7Ah] [rbp-86h]
  _BYTE v30[112]; // [rsp+88h] [rbp-78h] BYREF
  int v31; // [rsp+F8h] [rbp-8h]
  tson::write_buffer *v32; // [rsp+100h] [rbp+0h]

  if ( !a3 )
  {
    return 0LL;
  }
  v6 = (_BYTE *)(a1 + 33);
  tson::output_archive::output_archive((tson::output_archive *)&v27, a2, *(_BYTE *)(a1 + 33));
  if ( (a3 & 4) != 0 && *v6 )
  {
    *(_QWORD *)&v23 = "version";
    BYTE8(v23) = 7;
    v24 = v6;
    tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)&v27, (__int64 *)&v23);
  }
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( v8 )
    {
      *(_QWORD *)&v23 = *(_QWORD *)(a1 + 8);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)&v23 = v8;
      if ( !v8 )
      {
        v23 = 0uLL;
LABEL_10:
        v24 = 0LL;
        v27 = "name";
        v28 = 4;
        v25 = v23;
        v26 = 0LL;
        tson::output_archive::write_string<tson::ansistring_tag>((__int64)&v27, v7, (__int64)&v25);
        goto LABEL_11;
      }
    }
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *(_BYTE *)(v8 + v9) );
    *((_QWORD *)&v23 + 1) = v9;
    goto LABEL_10;
  }
LABEL_11:
  v27 = "log";
  v28 = 3;
  tson::output_archive::startNode((tson::output_archive *)&v27);
  tson::save_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    (__int64)&v27,
    a1 + 96);
  tson::output_archive::finishNode((tson::output_archive *)&v27);
  v27 = "errors";
  v28 = 6;
  tson::output_archive::startNode((tson::output_archive *)&v27);
  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)v30) = 2;
  if ( v10 > 0xFFFF )
  {
    v11 = v31;
    if ( v31 >= 0 )
    {
      v11 = -2147483637;
    }
    v31 = v11;
  }
  v29 = v10;
  v12 = *(struct tson::output_archive **)(a1 + 72);
  v13 = (struct tson::output_archive *)((char *)v12 + 168 * *(_QWORD *)(a1 + 88));
  while ( v12 != v13 )
  {
    tson::output_archive::startNode((tson::output_archive *)&v27);
    tson::save_nothrow((tson *)&v27, v12, v19);
    tson::output_archive::finishNode((tson::output_archive *)&v27);
    v12 = (struct tson::output_archive *)((char *)v12 + 168);
  }
  tson::output_archive::finishNode((tson::output_archive *)&v27);
  v27 = "flags";
  v28 = 5;
  tson::output_archive::startNode((tson::output_archive *)&v27);
  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)v30) = 2;
  if ( v20 > 0xFFFF )
  {
    v21 = v31;
    if ( v31 >= 0 )
    {
      v21 = -2147483637;
    }
    v31 = v21;
  }
  v29 = v20;
  v15 = *(struct tson::output_archive **)(a1 + 120);
  v22 = (struct tson::output_archive *)((char *)v15 + 104 * *(_QWORD *)(a1 + 136));
  while ( v15 != v22 )
  {
    tson::output_archive::startNode((tson::output_archive *)&v27);
    tson::save_nothrow((tson *)&v27, v15, v14);
    tson::output_archive::finishNode((tson::output_archive *)&v27);
    v15 = (struct tson::output_archive *)((char *)v15 + 104);
  }
  tson::output_archive::finishNode((tson::output_archive *)&v27);
LABEL_19:
  v16 = *(_tip_SnapFlyoutShowTest **)a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( (char *)tip2::details::g_test_interface_exception_guard == (char *)tip2::details::test_interface_with_exception_guard )
    {
      v17 = tip2::details::test_interface_with_exception_guard(v16, (tson::output_archive *)&v27, a3, 0LL, 0LL);
    }
    else
    {
      v17 = tip2::details::g_test_interface_exception_guard(v16, &v27, a3, 0LL, 0LL);
    }
    if ( !v17 )
    {
      *(_BYTE *)(a1 + 160) = 3;
      *(_WORD *)(a1 + 162) = 16396;
      *(_QWORD *)(a1 + 168) = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(_tip_SnapFlyoutShowTest *, const char **, _QWORD))(*(_QWORD *)v16 + 8LL))(v16, &v27, a3);
  }
  if ( v31 < 0 || v30[0] || (int)tson::write_buffer::finish(v32) < 0 )
  {
    *(_DWORD *)(a1 + 64) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
