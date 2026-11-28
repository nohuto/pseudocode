/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800E7594
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x1800E6EEC (-evaluate_and_report@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 * Callees:
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z @ 0x1800E74D0 (-saveSize@output_archive@tson@@QEAAX_K@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x1800E787C (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800E80B0 (-finish@write_buffer@tson@@QEAAJXZ.c)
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
  _QWORD *v12; // r14
  __m128i v13; // xmm1
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // xmm0_8
  struct tson::output_archive *v17; // rdi
  struct tson::output_archive *v18; // r14
  struct wil::StoredFailureInfo *v19; // r8
  struct tson::output_archive *v20; // rdi
  struct tson::output_archive *v21; // r14
  struct tip2::test_flag *v22; // r8
  __m128i v23; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v24; // [rsp+40h] [rbp-C0h]
  const char *v25; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+58h] [rbp-A8h]
  __int128 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  _BYTE v29[32]; // [rsp+80h] [rbp-80h] BYREF
  const char *v30; // [rsp+A0h] [rbp-60h] BYREF
  char v31; // [rsp+A8h] [rbp-58h]
  char v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+128h] [rbp+28h]
  tson::write_buffer *v34; // [rsp+130h] [rbp+30h]

  if ( !a3 )
    return 0LL;
  v7 = (char *)a1 + 33;
  tson::output_archive::output_archive((tson::output_archive *)&v30, a2, *((_BYTE *)a1 + 33));
  if ( (a3 & 4) != 0 && *v7 )
  {
    v23.m128i_i64[0] = (__int64)"version";
    v23.m128i_i8[8] = 7;
    v24 = v7;
    tson::output_archive::process<tson::nvp<unsigned char &>>(&v30, &v23);
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
    {
      v9 = a1[1];
      if ( !v9 )
        v9 = a1[3];
      string_tag = tson::make_string_tag(&v23, v9);
      v25 = "name";
      v26 = 4;
      v27 = *(_OWORD *)string_tag;
      v28 = *(_QWORD *)(string_tag + 16);
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(&v30, &v25);
    }
    v30 = "log";
    v31 = 3;
    tson::output_archive::startNode((tson::output_archive *)&v30);
    tson::output_archive::saveSize((tson::output_archive *)&v30, a1[14]);
    v11 = (_QWORD *)a1[12];
    v12 = &v11[a1[14]];
    while ( v11 != v12 )
    {
      v13 = *(__m128i *)tson::make_string_tag(v29, *v11);
      v23 = v13;
      LOBYTE(v14) = v13.m128i_i64[0] == 0;
      LOBYTE(v15) = 23;
      if ( (unsigned __int8)tson::output_archive::write_type(&v30, v14, v15) )
      {
        v16 = _mm_srli_si128(v23, 8).m128i_u64[0];
        tson::output_archive::write_string_bytes((tson::output_archive *)&v30, v16, (void *)v13.m128i_i64[0], v16);
      }
      ++v11;
    }
    tson::output_archive::finishNode((tson::output_archive *)&v30);
    v30 = "errors";
    v31 = 6;
    tson::output_archive::startNode((tson::output_archive *)&v30);
    tson::output_archive::saveSize((tson::output_archive *)&v30, a1[11]);
    v17 = (struct tson::output_archive *)a1[9];
    v18 = (struct tson::output_archive *)((char *)v17 + 168 * a1[11]);
    while ( v17 != v18 )
    {
      tson::output_archive::startNode((tson::output_archive *)&v30);
      tson::save_nothrow((tson *)&v30, v17, v19);
      tson::output_archive::finishNode((tson::output_archive *)&v30);
      v17 = (struct tson::output_archive *)((char *)v17 + 168);
    }
    tson::output_archive::finishNode((tson::output_archive *)&v30);
    v30 = "flags";
    v31 = 5;
    tson::output_archive::startNode((tson::output_archive *)&v30);
    tson::output_archive::saveSize((tson::output_archive *)&v30, a1[17]);
    v20 = (struct tson::output_archive *)a1[15];
    v21 = (struct tson::output_archive *)((char *)v20 + 104 * a1[17]);
    while ( v20 != v21 )
    {
      tson::output_archive::startNode((tson::output_archive *)&v30);
      tson::save_nothrow((tson *)&v30, v20, v22);
      tson::output_archive::finishNode((tson::output_archive *)&v30);
      v20 = (struct tson::output_archive *)((char *)v20 + 104);
    }
    tson::output_archive::finishNode((tson::output_archive *)&v30);
  }
  v8 = *a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v8, &v30, a3, 0LL, 0LL) )
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16396;
      a1[21] = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, const char **, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, &v30, a3);
  }
  if ( v33 < 0 || v32 || (int)tson::write_buffer::finish(v34) < 0 )
  {
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
