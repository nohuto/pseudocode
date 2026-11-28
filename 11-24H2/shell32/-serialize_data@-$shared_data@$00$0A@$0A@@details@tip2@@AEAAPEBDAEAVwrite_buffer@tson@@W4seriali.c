/*
 * XREFs of ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800884A8
 * Callers:
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800867A8 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180086B34 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x1800875C0 (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 * Callees:
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z @ 0x180088418 (--$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@detail.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x180088818 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800888EC (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x180088AC0 (-write_name@output_archive@tson@@AEAA_N_N@Z.c)
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x180088C80 (--$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV-$vector_nothrow@VSto.c)
 *     ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x180088D14 (--$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV-$vector_nothrow@Utest_flag@.c)
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x180088E3C (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x180204E8C (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     ??$?RAEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@output_archive@tson@@QEAAAEAV01@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z @ 0x180216860 (--$-RAEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<1,0,0>::serialize_data(
        __int64 *a1,
        tson::write_buffer *a2,
        unsigned int a3)
{
  char v6; // r15
  tson::write_buffer *v7; // rdi
  char v8; // al
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  char v13[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[8]; // [rsp+78h] [rbp-88h] BYREF
  const char *v15; // [rsp+80h] [rbp-80h] BYREF
  char v16; // [rsp+88h] [rbp-78h]
  __int16 v17; // [rsp+8Ah] [rbp-76h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  char v19; // [rsp+98h] [rbp-68h]
  _DWORD v20[25]; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned __int64 v21; // [rsp+100h] [rbp+0h]
  int v22; // [rsp+108h] [rbp+8h]
  tson::write_buffer *v23; // [rsp+110h] [rbp+10h]

  if ( !a3 )
    return 0LL;
  v6 = *((_BYTE *)a1 + 33);
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  memset_0(v20, 0, sizeof(v20));
  v21 = 0LL;
  v22 = 0;
  v23 = a2;
  if ( *((_QWORD *)a2 + 259) < *((_QWORD *)a2 + 260) || tson::write_buffer::reserve(a2, 1uLL) )
    *(_BYTE *)(*((_QWORD *)a2 + 259))++ = 0x80;
  v7 = v23;
  if ( *((_QWORD *)v23 + 259) < *((_QWORD *)v23 + 260) || tson::write_buffer::reserve(v23, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v7 + 259))++ = v6;
  if ( v21 >= 0x19 )
    v19 = 1;
  else
    v20[v21++] = 1;
  if ( (a3 & 4) != 0 )
  {
    v8 = *((_BYTE *)a1 + 33);
    if ( v8 )
    {
      v15 = "version";
      v16 = 7;
      v14[0] = v8;
      v13[0] = 12;
      if ( tson::output_archive::write_name((tson::output_archive *)&v15, 0) )
      {
        tson::write_buffer::push_back<enum tson::details::archive_marker>(v23, v13);
        tson::write_buffer::push_back<unsigned char>(v23, v14);
      }
    }
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
    {
      v9 = a1[1];
      if ( v9 || (v9 = a1[3]) != 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *(_BYTE *)(v9 + v10) );
      }
      v15 = "name";
      v16 = 4;
      tson::output_archive::operator()<tson::ansistring_tag &>((tson::output_archive *)&v15);
    }
    v15 = "log";
    v16 = 3;
    tson::output_archive::operator()<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>((tson::output_archive *)&v15);
    v15 = "errors";
    v16 = 6;
    tson::output_archive::write_name((tson::output_archive *)&v15, 0);
    if ( v21 >= 0x19 )
      v19 = 1;
    else
      v20[v21++] = 0;
    tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v15);
    tson::output_archive::finishNode((tson::output_archive *)&v15);
    v15 = "flags";
    v16 = 5;
    tson::output_archive::write_name((tson::output_archive *)&v15, 0);
    if ( v21 >= 0x19 )
      v19 = 1;
    else
      v20[v21++] = 0;
    tson::save_nothrow<tip2::test_flag>((tson *)&v15);
    tson::output_archive::finishNode((tson::output_archive *)&v15);
  }
  v11 = *a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v11, &v15, a3, 0LL, 0LL) )
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16396;
      a1[21] = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, const char **, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, &v15, a3);
  }
  if ( v22 < 0 || v19 || (int)tson::write_buffer::finish(v23) < 0 )
  {
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
