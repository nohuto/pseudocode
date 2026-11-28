/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801A53AC
 * Callers:
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800E6A00 (-start@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z @ 0x1803C94D8 (-evaluate_and_report@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z.c)
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1803ECDC8 (-end_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 * Callees:
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z @ 0x1800E74D0 (-saveSize@output_archive@tson@@QEAAX_K@Z.c)
 *     ?finish@output_archive@tson@@QEAAJXZ @ 0x1800E7518 (-finish@output_archive@tson@@QEAAJXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x1800E787C (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x1800E8534 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800E87B4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x180203A7C (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z @ 0x18021316C (--$process@V-$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x18022AAB8 (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180290E44 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *v11; // rdi
  _QWORD *v12; // rsi
  __m128i v13; // xmm1
  unsigned __int64 v14; // xmm0_8
  __int64 v15; // rdx
  __int64 v16; // r8
  struct tson::output_archive *v17; // rdi
  struct tson::output_archive *v18; // rsi
  struct wil::StoredFailureInfo *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  struct tson::output_archive *v24; // rdi
  struct tson::output_archive *v25; // rsi
  struct tip2::test_flag *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  __m128i v30; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v31; // [rsp+30h] [rbp-D0h]
  const char *v32; // [rsp+40h] [rbp-C0h] BYREF
  char v33; // [rsp+48h] [rbp-B8h]
  __int128 v34; // [rsp+50h] [rbp-B0h]
  __int64 v35; // [rsp+60h] [rbp-A0h]
  _BYTE v36[32]; // [rsp+70h] [rbp-90h] BYREF
  tson::write_buffer *v37; // [rsp+90h] [rbp-70h] BYREF
  char v38; // [rsp+98h] [rbp-68h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)&v37, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      v30.m128i_i64[0] = (__int64)"version";
      v30.m128i_i8[8] = 7;
      v31 = v6;
      tson::output_archive::process<tson::nvp<unsigned char &>>(&v37, &v30);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v7 = a1[1];
        if ( !v7 )
          v7 = a1[3];
        string_tag = tson::make_string_tag(&v30, v7);
        v32 = "name";
        v33 = 4;
        v34 = *(_OWORD *)string_tag;
        v35 = *(_QWORD *)(string_tag + 16);
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(&v37, &v32);
      }
      v37 = (tson::write_buffer *)"log";
      v38 = 3;
      tson::output_archive::startNode((tson::output_archive *)&v37);
      tson::output_archive::saveSize((tson::output_archive *)&v37, a1[14]);
      v11 = (_QWORD *)a1[12];
      v12 = &v11[a1[14]];
      while ( v11 != v12 )
      {
        v13 = *(__m128i *)tson::make_string_tag(v36, *v11);
        v30 = v13;
        if ( tson::output_archive::write_type(&v37, v13.m128i_i64[0] == 0, 23) )
        {
          v14 = _mm_srli_si128(v30, 8).m128i_u64[0];
          tson::output_archive::write_string_bytes((tson::output_archive *)&v37, v14, (void *)v13.m128i_i64[0], v14);
        }
        ++v11;
      }
      tson::output_archive::finishNode((tson::output_archive *)&v37, v9, v10);
      v37 = (tson::write_buffer *)"errors";
      v38 = 6;
      tson::output_archive::startNode((tson::output_archive *)&v37);
      tson::output_archive::saveSize((tson::output_archive *)&v37, a1[11]);
      v17 = (struct tson::output_archive *)a1[9];
      v18 = (struct tson::output_archive *)((char *)v17 + 168 * a1[11]);
      while ( v17 != v18 )
      {
        tson::output_archive::startNode((tson::output_archive *)&v37);
        tson::save_nothrow((tson *)&v37, v17, v19);
        tson::output_archive::finishNode((tson::output_archive *)&v37, v20, v21);
        v17 = (struct tson::output_archive *)((char *)v17 + 168);
      }
      tson::output_archive::finishNode((tson::output_archive *)&v37, v15, v16);
      v37 = (tson::write_buffer *)"flags";
      v38 = 5;
      tson::output_archive::startNode((tson::output_archive *)&v37);
      tson::output_archive::saveSize((tson::output_archive *)&v37, a1[17]);
      v24 = (struct tson::output_archive *)a1[15];
      v25 = (struct tson::output_archive *)((char *)v24 + 104 * a1[17]);
      while ( v24 != v25 )
      {
        tson::output_archive::startNode((tson::output_archive *)&v37);
        tson::save_nothrow((tson *)&v37, v24, v26);
        tson::output_archive::finishNode((tson::output_archive *)&v37, v27, v28);
        v24 = (struct tson::output_archive *)((char *)v24 + 104);
      }
      tson::output_archive::finishNode((tson::output_archive *)&v37, v22, v23);
    }
    (*(void (__fastcall **)(_QWORD, tson::write_buffer **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, &v37, a3);
    if ( (int)tson::output_archive::finish(&v37) >= 0 )
      return *((_QWORD *)a2 + 258);
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
