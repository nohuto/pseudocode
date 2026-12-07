/*
 * XREFs of ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$?RAEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@output_archive@tson@@QEAAAEAV01@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z
 *     ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ?finish@write_buffer@tson@@QEAAJXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  __m128i v13; // [rsp+30h] [rbp-D0h]
  __m128i v14; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h]
  char v16[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[8]; // [rsp+78h] [rbp-88h] BYREF
  const char *v18; // [rsp+80h] [rbp-80h] BYREF
  char v19; // [rsp+88h] [rbp-78h]
  __int16 v20; // [rsp+8Ah] [rbp-76h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  char v22; // [rsp+98h] [rbp-68h]
  _DWORD v23[25]; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned __int64 v24; // [rsp+100h] [rbp+0h]
  int v25; // [rsp+108h] [rbp+8h]
  tson::write_buffer *v26; // [rsp+110h] [rbp+10h]

  if ( !a3 )
  {
    return 0LL;
  }
  v6 = *((_BYTE *)a1 + 33);
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  v22 = 0;
  memset_0(v23, 0, sizeof(v23));
  v24 = 0LL;
  v25 = 0;
  v26 = a2;
  if ( *((_QWORD *)a2 + 259) < *((_QWORD *)a2 + 260) || tson::write_buffer::reserve(a2, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)a2 + 259))++ = 0x80;
  }
  v7 = v26;
  if ( *((_QWORD *)v26 + 259) < *((_QWORD *)v26 + 260) || tson::write_buffer::reserve(v26, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)v7 + 259))++ = v6;
  }
  if ( v24 >= 0x19 )
  {
    v22 = 1;
  }
  else
  {
    v23[v24++] = 1;
  }
  if ( (a3 & 4) != 0 )
  {
    v8 = *((_BYTE *)a1 + 33);
    if ( v8 )
    {
      v18 = "version";
      v19 = 7;
      v17[0] = v8;
      v16[0] = 12;
      if ( tson::output_archive::write_name((tson::output_archive *)&v18, 0) )
      {
        tson::write_buffer::push_back<enum tson::details::archive_marker>(v26, v16);
        tson::write_buffer::push_back<unsigned char>(v26, v17);
      }
    }
  }
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_27;
  }
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    v9 = a1[1];
    if ( v9 )
    {
      v13.m128i_i64[0] = a1[1];
    }
    else
    {
      v9 = a1[3];
      v13.m128i_i64[0] = v9;
      if ( !v9 )
      {
        v13 = 0uLL;
LABEL_21:
        v14 = v13;
        v15 = 0LL;
        v18 = "name";
        v19 = 4;
        tson::output_archive::operator()<tson::ansistring_tag &>((tson::output_archive *)&v18, &v14);
        goto LABEL_22;
      }
    }
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *(_BYTE *)(v9 + v10) );
    v13.m128i_i64[1] = v10;
    goto LABEL_21;
  }
LABEL_22:
  v18 = "log";
  v19 = 3;
  tson::output_archive::operator()<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>(
    (tson::output_archive *)&v18,
    (__int64)(a1 + 12));
  v18 = "errors";
  v19 = 6;
  tson::output_archive::write_name((tson::output_archive *)&v18, 0);
  if ( v24 >= 0x19 )
  {
    v22 = 1;
  }
  else
  {
    v23[v24++] = 0;
  }
  tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v18);
  tson::output_archive::finishNode((tson::output_archive *)&v18);
  v18 = "flags";
  v19 = 5;
  tson::output_archive::write_name((tson::output_archive *)&v18, 0);
  if ( v24 >= 0x19 )
  {
    v22 = 1;
  }
  else
  {
    v23[v24++] = 0;
  }
  tson::save_nothrow<tip2::test_flag>((tson *)&v18);
  tson::output_archive::finishNode((tson::output_archive *)&v18);
LABEL_27:
  v11 = *a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v11, &v18, a3, 0LL, 0LL) )
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16396;
      a1[21] = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, const char **, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, &v18, a3);
  }
  if ( v25 < 0 || v22 || (int)tson::write_buffer::finish(v26) < 0 )
  {
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
