/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@output_archive@tson@@QEAAJXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<0,0,1>::serialize_data(
        _QWORD *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  __m128i *string_tag; // rax
  __int64 *v9; // rdi
  __int64 *v10; // r15
  __m128i v11; // xmm1
  unsigned __int64 v12; // xmm0_8
  __m128i v14; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v15; // [rsp+30h] [rbp-D0h]
  const char *v16; // [rsp+40h] [rbp-C0h] BYREF
  char v17; // [rsp+48h] [rbp-B8h]
  _QWORD *v18; // [rsp+50h] [rbp-B0h]
  __m128i v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h]
  _BYTE v21[32]; // [rsp+90h] [rbp-70h] BYREF
  tson::write_buffer *v22; // [rsp+B0h] [rbp-50h] BYREF
  char v23; // [rsp+B8h] [rbp-48h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)&v22, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      v14.m128i_i64[0] = (__int64)"version";
      v14.m128i_i8[8] = 7;
      v15 = v6;
      tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)&v22, v14.m128i_i64);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v7 = a1[1];
        if ( !v7 )
        {
          v7 = a1[3];
        }
        string_tag = (__m128i *)tson::make_string_tag((__int64)&v16, v7);
        v19[0].m128i_i64[0] = (__int64)"name";
        v19[0].m128i_i8[8] = 4;
        v19[1] = *string_tag;
        v20 = string_tag[1].m128i_i64[0];
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((tson::output_archive *)&v22, v19);
      }
      v16 = "flags";
      v17 = 5;
      v18 = a1 + 15;
      v22 = (tson::write_buffer *)"log";
      v23 = 3;
      tson::output_archive::startNode((tson::output_archive *)&v22);
      v14.m128i_i64[0] = a1[14];
      tson::output_archive::operator()<tson::size_tag>((__int64)&v22, (__int64)&v14);
      v9 = (__int64 *)a1[12];
      v10 = &v9[a1[14]];
      while ( v9 != v10 )
      {
        v11 = *(__m128i *)tson::make_string_tag((__int64)v21, *v9);
        v14 = v11;
        if ( tson::output_archive::write_type(&v22, v11.m128i_i64[0] == 0, 23) )
        {
          v12 = _mm_srli_si128(v14, 8).m128i_u64[0];
          tson::output_archive::write_string_bytes((tson::output_archive *)&v22, v12, (void *)v11.m128i_i64[0], v12);
        }
        ++v9;
      }
      tson::output_archive::finishNode((tson::output_archive *)&v22);
      v22 = (tson::write_buffer *)"errors";
      v23 = 6;
      tson::output_archive::startNode((tson::output_archive *)&v22);
      tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v22);
      tson::output_archive::finishNode((tson::output_archive *)&v22);
      tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v22, (__int64)&v16);
    }
    (*(void (__fastcall **)(_QWORD, tson::write_buffer **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, &v22, a3);
    if ( (int)tson::output_archive::finish(&v22) >= 0 )
    {
      return *((_QWORD *)a2 + 258);
    }
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
