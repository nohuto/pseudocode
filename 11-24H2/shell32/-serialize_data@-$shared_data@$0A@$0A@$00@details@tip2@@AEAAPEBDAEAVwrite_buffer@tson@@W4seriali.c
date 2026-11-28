/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801AAA54
 * Callers:
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ @ 0x180087364 (-start@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z @ 0x1803C1638 (-evaluate_and_report@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z.c)
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1803E49E8 (-end_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 * Callees:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180087E34 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAA.c)
 *     ?finish@output_archive@tson@@QEAAJXZ @ 0x180087E7C (-finish@output_archive@tson@@QEAAJXZ.c)
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z @ 0x180087EBC (--$-RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x1800881CC (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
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
__int64 __fastcall tip2::details::shared_data<0,0,1>::serialize_data(
        _QWORD *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  __int64 string_tag; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rdi
  _QWORD *v13; // r15
  __m128i v14; // xmm1
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __m128i v22; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v23; // [rsp+30h] [rbp-D0h]
  const char *v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25; // [rsp+48h] [rbp-B8h]
  _QWORD *v26; // [rsp+50h] [rbp-B0h]
  const char *v27; // [rsp+60h] [rbp-A0h] BYREF
  char v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[32]; // [rsp+90h] [rbp-70h] BYREF
  tson::write_buffer *v32; // [rsp+B0h] [rbp-50h] BYREF
  char v33; // [rsp+B8h] [rbp-48h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)&v32, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      v22.m128i_i64[0] = (__int64)"version";
      v22.m128i_i8[8] = 7;
      v23 = v6;
      tson::output_archive::process<tson::nvp<unsigned char &>>(&v32, &v22);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v7 = a1[1];
        if ( !v7 )
          v7 = a1[3];
        string_tag = tson::make_string_tag(&v24, v7);
        v27 = "name";
        v28 = 4;
        v29 = *(_OWORD *)string_tag;
        v30 = *(_QWORD *)(string_tag + 16);
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(&v32, &v27);
      }
      v24 = "flags";
      v25 = 5;
      v26 = a1 + 15;
      v32 = (tson::write_buffer *)"log";
      v33 = 3;
      tson::output_archive::startNode((tson::output_archive *)&v32);
      v22.m128i_i64[0] = a1[14];
      tson::output_archive::operator()<tson::size_tag>((__int64)&v32, &v22);
      v12 = (_QWORD *)a1[12];
      v13 = &v12[a1[14]];
      while ( v12 != v13 )
      {
        v14 = *(__m128i *)tson::make_string_tag(v31, *v12);
        v22 = v14;
        if ( tson::output_archive::write_type(&v32, v14.m128i_i64[0] == 0, 23) )
        {
          v15 = _mm_srli_si128(v22, 8).m128i_u64[0];
          tson::output_archive::write_string_bytes((tson::output_archive *)&v32, v15, (void *)v14.m128i_i64[0], v15);
        }
        ++v12;
      }
      tson::output_archive::finishNode((tson::output_archive *)&v32, v9, v10, v11);
      v32 = (tson::write_buffer *)"errors";
      v33 = 6;
      tson::output_archive::startNode((tson::output_archive *)&v32);
      tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v32, (__int64)(a1 + 9), v16, v17);
      tson::output_archive::finishNode((tson::output_archive *)&v32, v18, v19, v20);
      tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v32, (__int64)&v24);
    }
    (*(void (__fastcall **)(_QWORD, tson::write_buffer **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, &v32, a3);
    if ( (int)tson::output_archive::finish(&v32) >= 0 )
      return *((_QWORD *)a2 + 258);
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
