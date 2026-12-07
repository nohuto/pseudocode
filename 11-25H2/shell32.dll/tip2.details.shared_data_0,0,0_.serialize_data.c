/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@write_buffer@tson@@QEAAJXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z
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
  __int64 *v12; // r14
  __m128i v13; // xmm1
  unsigned __int64 v14; // xmm0_8
  struct tson::output_archive *v15; // rdi
  struct tson::output_archive *v16; // r14
  struct wil::StoredFailureInfo *v17; // r8
  struct tson::output_archive *v18; // rdi
  struct tson::output_archive *v19; // r14
  struct tip2::test_flag *v20; // r8
  __m128i v21; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v22; // [rsp+40h] [rbp-C0h]
  __m128i v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  _BYTE v25[32]; // [rsp+80h] [rbp-80h] BYREF
  tson::write_buffer *v26; // [rsp+A0h] [rbp-60h] BYREF
  char v27; // [rsp+A8h] [rbp-58h]
  char v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+128h] [rbp+28h]
  tson::write_buffer *v30; // [rsp+130h] [rbp+30h]

  if ( !a3 )
  {
    return 0LL;
  }
  v7 = (char *)a1 + 33;
  tson::output_archive::output_archive((tson::output_archive *)&v26, a2, *((_BYTE *)a1 + 33));
  if ( (a3 & 4) != 0 && *v7 )
  {
    v21.m128i_i64[0] = (__int64)"version";
    v21.m128i_i8[8] = 7;
    v22 = v7;
    tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)&v26, v21.m128i_i64);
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
      string_tag = (__m128i *)tson::make_string_tag((__int64)&v21, v9);
      v23[0].m128i_i64[0] = (__int64)"name";
      v23[0].m128i_i8[8] = 4;
      v23[1] = *string_tag;
      v24 = string_tag[1].m128i_i64[0];
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((tson::output_archive *)&v26, v23);
    }
    v26 = (tson::write_buffer *)"log";
    v27 = 3;
    tson::output_archive::startNode((tson::output_archive *)&v26);
    tson::output_archive::saveSize((tson::output_archive *)&v26);
    v11 = (__int64 *)a1[12];
    v12 = &v11[a1[14]];
    while ( v11 != v12 )
    {
      v13 = *(__m128i *)tson::make_string_tag((__int64)v25, *v11);
      v21 = v13;
      if ( tson::output_archive::write_type(&v26, v13.m128i_i64[0] == 0, 23) )
      {
        v14 = _mm_srli_si128(v21, 8).m128i_u64[0];
        tson::output_archive::write_string_bytes((tson::output_archive *)&v26, v14, (void *)v13.m128i_i64[0], v14);
      }
      ++v11;
    }
    tson::output_archive::finishNode((tson::output_archive *)&v26);
    v26 = (tson::write_buffer *)"errors";
    v27 = 6;
    tson::output_archive::startNode((tson::output_archive *)&v26);
    tson::output_archive::saveSize((tson::output_archive *)&v26);
    v15 = (struct tson::output_archive *)a1[9];
    v16 = (struct tson::output_archive *)((char *)v15 + 168 * a1[11]);
    while ( v15 != v16 )
    {
      tson::output_archive::startNode((tson::output_archive *)&v26);
      tson::save_nothrow((tson *)&v26, v15, v17);
      tson::output_archive::finishNode((tson::output_archive *)&v26);
      v15 = (struct tson::output_archive *)((char *)v15 + 168);
    }
    tson::output_archive::finishNode((tson::output_archive *)&v26);
    v26 = (tson::write_buffer *)"flags";
    v27 = 5;
    tson::output_archive::startNode((tson::output_archive *)&v26);
    tson::output_archive::saveSize((tson::output_archive *)&v26);
    v18 = (struct tson::output_archive *)a1[15];
    v19 = (struct tson::output_archive *)((char *)v18 + 104 * a1[17]);
    while ( v18 != v19 )
    {
      tson::output_archive::startNode((tson::output_archive *)&v26);
      tson::save_nothrow((tson *)&v26, v18, v20);
      tson::output_archive::finishNode((tson::output_archive *)&v26);
      v18 = (struct tson::output_archive *)((char *)v18 + 104);
    }
    tson::output_archive::finishNode((tson::output_archive *)&v26);
  }
  v8 = *a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v8, &v26, a3, 0LL, 0LL) )
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16396;
      a1[21] = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, tson::write_buffer **, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, &v26, a3);
  }
  if ( v29 < 0 || v28 || (int)tson::write_buffer::finish(v30) < 0 )
  {
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
