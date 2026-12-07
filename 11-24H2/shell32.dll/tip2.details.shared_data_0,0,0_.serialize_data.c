/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@write_buffer@tson@@QEAAJXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<0,0,0>::serialize_data(
        __int64 *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __m128i *string_tag; // rax
  __int64 *v11; // rdi
  __int64 *v12; // r15
  __m128i v13; // xmm1
  unsigned __int64 v14; // xmm0_8
  __m128i v15; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v16; // [rsp+40h] [rbp-C0h]
  const char *v17; // [rsp+50h] [rbp-B0h] BYREF
  char v18; // [rsp+58h] [rbp-A8h]
  __int64 *v19; // [rsp+60h] [rbp-A0h]
  __m128i v20[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h]
  _BYTE v22[32]; // [rsp+A0h] [rbp-60h] BYREF
  tson::write_buffer *v23; // [rsp+C0h] [rbp-40h] BYREF
  char v24; // [rsp+C8h] [rbp-38h]
  char v25; // [rsp+D8h] [rbp-28h]
  int v26; // [rsp+148h] [rbp+48h]
  tson::write_buffer *v27; // [rsp+150h] [rbp+50h]

  if ( !a3 )
  {
    return 0LL;
  }
  v7 = (char *)a1 + 33;
  tson::output_archive::output_archive((tson::output_archive *)&v23, a2, *((_BYTE *)a1 + 33));
  if ( (a3 & 4) != 0 && *v7 )
  {
    v15.m128i_i64[0] = (__int64)"version";
    v15.m128i_i8[8] = 7;
    v16 = v7;
    tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)&v23, v15.m128i_i64);
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
    {
      v9 = a1[1];
      if ( !v9 )
      {
        v9 = a1[3];
      }
      string_tag = (__m128i *)tson::make_string_tag((__int64)&v17, v9);
      v20[0].m128i_i64[0] = (__int64)"name";
      v20[0].m128i_i8[8] = 4;
      v20[1] = *string_tag;
      v21 = string_tag[1].m128i_i64[0];
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((tson::output_archive *)&v23, v20);
    }
    v17 = "flags";
    v18 = 5;
    v19 = a1 + 15;
    v23 = (tson::write_buffer *)"log";
    v24 = 3;
    tson::output_archive::startNode((tson::output_archive *)&v23);
    v15.m128i_i64[0] = a1[14];
    tson::output_archive::operator()<tson::size_tag>((__int64)&v23, (__int64)&v15);
    v11 = (__int64 *)a1[12];
    v12 = &v11[a1[14]];
    while ( v11 != v12 )
    {
      v13 = *(__m128i *)tson::make_string_tag((__int64)v22, *v11);
      v15 = v13;
      if ( tson::output_archive::write_type(&v23, v13.m128i_i64[0] == 0, 23) )
      {
        v14 = _mm_srli_si128(v15, 8).m128i_u64[0];
        tson::output_archive::write_string_bytes((tson::output_archive *)&v23, v14, (void *)v13.m128i_i64[0], v14);
      }
      ++v11;
    }
    tson::output_archive::finishNode((tson::output_archive *)&v23);
    v23 = (tson::write_buffer *)"errors";
    v24 = 6;
    tson::output_archive::startNode((tson::output_archive *)&v23);
    tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v23);
    tson::output_archive::finishNode((tson::output_archive *)&v23);
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v23, (__int64)&v17);
  }
  v8 = *a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v8, &v23, a3, 0LL, 0LL) )
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16396;
      a1[21] = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, tson::write_buffer **, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, &v23, a3);
  }
  if ( v26 < 0 || v25 || (int)tson::write_buffer::finish(v27) < 0 )
  {
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
