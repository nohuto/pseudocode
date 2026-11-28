/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x180087F44
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x180087850 (-evaluate_and_report@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FB8E4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180087E34 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAA.c)
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z @ 0x180087EBC (--$-RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x1800881CC (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800888EC (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x180088C80 (--$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV-$vector_nothrow@VSto.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x180204E5C (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z @ 0x180216010 (--$process@V-$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x18022E078 (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x1802917F0 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 string_tag; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // r15
  __m128i v13; // xmm1
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // xmm0_8
  __m128i v17; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v18; // [rsp+40h] [rbp-C0h]
  const char *v19; // [rsp+50h] [rbp-B0h] BYREF
  char v20; // [rsp+58h] [rbp-A8h]
  __int64 *v21; // [rsp+60h] [rbp-A0h]
  const char *v22; // [rsp+70h] [rbp-90h] BYREF
  char v23; // [rsp+78h] [rbp-88h]
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  _BYTE v26[32]; // [rsp+A0h] [rbp-60h] BYREF
  const char *v27; // [rsp+C0h] [rbp-40h] BYREF
  char v28; // [rsp+C8h] [rbp-38h]
  char v29; // [rsp+D8h] [rbp-28h]
  int v30; // [rsp+148h] [rbp+48h]
  tson::write_buffer *v31; // [rsp+150h] [rbp+50h]

  if ( !a3 )
    return 0LL;
  v7 = (char *)a1 + 33;
  tson::output_archive::output_archive((tson::output_archive *)&v27, a2, *((_BYTE *)a1 + 33));
  if ( (a3 & 4) != 0 && *v7 )
  {
    v17.m128i_i64[0] = (__int64)"version";
    v17.m128i_i8[8] = 7;
    v18 = v7;
    tson::output_archive::process<tson::nvp<unsigned char &>>(&v27, &v17);
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
    {
      v9 = a1[1];
      if ( !v9 )
        v9 = a1[3];
      string_tag = tson::make_string_tag(&v19, v9);
      v22 = "name";
      v23 = 4;
      v24 = *(_OWORD *)string_tag;
      v25 = *(_QWORD *)(string_tag + 16);
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(&v27, &v22);
    }
    v19 = "flags";
    v20 = 5;
    v21 = a1 + 15;
    v27 = "log";
    v28 = 3;
    tson::output_archive::startNode((tson::output_archive *)&v27);
    v17.m128i_i64[0] = a1[14];
    tson::output_archive::operator()<tson::size_tag>((__int64)&v27, &v17);
    v11 = (_QWORD *)a1[12];
    v12 = &v11[a1[14]];
    while ( v11 != v12 )
    {
      v13 = *(__m128i *)tson::make_string_tag(v26, *v11);
      v17 = v13;
      LOBYTE(v14) = v13.m128i_i64[0] == 0;
      LOBYTE(v15) = 23;
      if ( (unsigned __int8)tson::output_archive::write_type(&v27, v14, v15) )
      {
        v16 = _mm_srli_si128(v17, 8).m128i_u64[0];
        tson::output_archive::write_string_bytes((tson::output_archive *)&v27, v16, (void *)v13.m128i_i64[0], v16);
      }
      ++v11;
    }
    tson::output_archive::finishNode((tson::output_archive *)&v27);
    v27 = "errors";
    v28 = 6;
    tson::output_archive::startNode((tson::output_archive *)&v27);
    tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v27);
    tson::output_archive::finishNode((tson::output_archive *)&v27);
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v27, (__int64)&v19);
  }
  v8 = *a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v8, &v27, a3, 0LL, 0LL) )
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16396;
      a1[21] = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, const char **, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, &v27, a3);
  }
  if ( v30 < 0 || v29 || (int)tson::write_buffer::finish(v31) < 0 )
  {
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
