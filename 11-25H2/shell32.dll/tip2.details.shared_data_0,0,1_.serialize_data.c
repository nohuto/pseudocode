/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@output_archive@tson@@QEAAJXZ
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
__int64 __fastcall tip2::details::shared_data<0,0,1>::serialize_data(
        _QWORD *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  __m128i *string_tag; // rax
  __int64 *v9; // rdi
  __int64 *v10; // rsi
  __m128i v11; // xmm1
  unsigned __int64 v12; // xmm0_8
  struct tson::output_archive *v13; // rdi
  struct tson::output_archive *v14; // rsi
  struct wil::StoredFailureInfo *v15; // r8
  struct tson::output_archive *v16; // rdi
  struct tson::output_archive *v17; // rsi
  struct tip2::test_flag *v18; // r8
  __m128i v20; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v21; // [rsp+30h] [rbp-D0h]
  __m128i v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  _BYTE v24[32]; // [rsp+70h] [rbp-90h] BYREF
  tson::write_buffer *v25; // [rsp+90h] [rbp-70h] BYREF
  char v26; // [rsp+98h] [rbp-68h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)&v25, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      v20.m128i_i64[0] = (__int64)"version";
      v20.m128i_i8[8] = 7;
      v21 = v6;
      tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)&v25, v20.m128i_i64);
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
        string_tag = (__m128i *)tson::make_string_tag((__int64)&v20, v7);
        v22[0].m128i_i64[0] = (__int64)"name";
        v22[0].m128i_i8[8] = 4;
        v22[1] = *string_tag;
        v23 = string_tag[1].m128i_i64[0];
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((tson::output_archive *)&v25, v22);
      }
      v25 = (tson::write_buffer *)"log";
      v26 = 3;
      tson::output_archive::startNode((tson::output_archive *)&v25);
      tson::output_archive::saveSize((tson::output_archive *)&v25);
      v9 = (__int64 *)a1[12];
      v10 = &v9[a1[14]];
      while ( v9 != v10 )
      {
        v11 = *(__m128i *)tson::make_string_tag((__int64)v24, *v9);
        v20 = v11;
        if ( tson::output_archive::write_type(&v25, v11.m128i_i64[0] == 0, 23) )
        {
          v12 = _mm_srli_si128(v20, 8).m128i_u64[0];
          tson::output_archive::write_string_bytes((tson::output_archive *)&v25, v12, (void *)v11.m128i_i64[0], v12);
        }
        ++v9;
      }
      tson::output_archive::finishNode((tson::output_archive *)&v25);
      v25 = (tson::write_buffer *)"errors";
      v26 = 6;
      tson::output_archive::startNode((tson::output_archive *)&v25);
      tson::output_archive::saveSize((tson::output_archive *)&v25);
      v13 = (struct tson::output_archive *)a1[9];
      v14 = (struct tson::output_archive *)((char *)v13 + 168 * a1[11]);
      while ( v13 != v14 )
      {
        tson::output_archive::startNode((tson::output_archive *)&v25);
        tson::save_nothrow((tson *)&v25, v13, v15);
        tson::output_archive::finishNode((tson::output_archive *)&v25);
        v13 = (struct tson::output_archive *)((char *)v13 + 168);
      }
      tson::output_archive::finishNode((tson::output_archive *)&v25);
      v25 = (tson::write_buffer *)"flags";
      v26 = 5;
      tson::output_archive::startNode((tson::output_archive *)&v25);
      tson::output_archive::saveSize((tson::output_archive *)&v25);
      v16 = (struct tson::output_archive *)a1[15];
      v17 = (struct tson::output_archive *)((char *)v16 + 104 * a1[17]);
      while ( v16 != v17 )
      {
        tson::output_archive::startNode((tson::output_archive *)&v25);
        tson::save_nothrow((tson *)&v25, v16, v18);
        tson::output_archive::finishNode((tson::output_archive *)&v25);
        v16 = (struct tson::output_archive *)((char *)v16 + 104);
      }
      tson::output_archive::finishNode((tson::output_archive *)&v25);
    }
    (*(void (__fastcall **)(_QWORD, tson::write_buffer **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, &v25, a3);
    if ( (int)tson::output_archive::finish(&v25) >= 0 )
    {
      return *((_QWORD *)a2 + 258);
    }
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
