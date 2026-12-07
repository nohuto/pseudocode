/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@@Z
 *     ??$write_value@G@output_archive@tson@@AEAAX_NW4archive_marker@details@1@G@Z
 *     ?saveValue@output_archive@tson@@QEAAXI@Z
 *     ?saveValue@output_archive@tson@@QEAAXJ@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct wil::StoredFailureInfo *a3)
{
  __int64 v3; // r8
  __int64 v4; // rax
  int v5; // r9d
  __int16 v6; // di
  int v8; // esi
  __int64 v9; // rcx
  __m128i v10; // xmm0
  __int64 v11; // r8
  __int64 v12; // rcx
  __m128i v13; // xmm0
  __int64 v14; // r8
  __m128i v15; // xmm0
  __int64 v16; // rcx
  __m128i v17; // xmm0
  __int64 v18; // r8
  __int64 v19; // rcx
  __m128i v20; // [rsp+28h] [rbp-59h] BYREF
  __m128i *v21; // [rsp+38h] [rbp-49h]
  const char *v22; // [rsp+40h] [rbp-41h] BYREF
  char v23; // [rsp+48h] [rbp-39h]
  __m128i *v24; // [rsp+50h] [rbp-31h]
  const char *v25; // [rsp+58h] [rbp-29h] BYREF
  char v26; // [rsp+60h] [rbp-21h]
  __m128i *v27; // [rsp+68h] [rbp-19h]
  __m128i v28; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+80h] [rbp-1h]
  __m128i v30; // [rsp+88h] [rbp+7h] BYREF
  __int64 v31; // [rsp+98h] [rbp+17h]
  __m128i v32; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v33; // [rsp+B0h] [rbp+2Fh]
  __m128i v34; // [rsp+B8h] [rbp+37h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+47h]

  v3 = *((_QWORD *)a2 + 7);
  v4 = -1LL;
  v5 = *((_DWORD *)a2 + 2);
  v6 = *((_WORD *)a2 + 32);
  v8 = *(_DWORD *)a2;
  v20.m128i_i64[0] = v3;
  if ( v3 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *(_BYTE *)(v3 + v9) );
    v20.m128i_i64[1] = v9;
  }
  else
  {
    v20 = 0uLL;
  }
  v10 = v20;
  v11 = *((_QWORD *)a2 + 16);
  v21 = 0LL;
  v33 = 0LL;
  v20.m128i_i64[0] = v11;
  v32 = v10;
  if ( v11 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *(_BYTE *)(v11 + v12) );
    v20.m128i_i64[1] = v12;
  }
  else
  {
    v20 = 0uLL;
  }
  v13 = v20;
  v14 = *((_QWORD *)a2 + 3);
  v21 = 0LL;
  v31 = 0LL;
  v20.m128i_i64[0] = v14;
  v30 = v13;
  if ( v14 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( *(_WORD *)(v14 + 2 * v19) );
    v20.m128i_i64[1] = v19;
  }
  else
  {
    v20 = 0uLL;
  }
  v15 = v20;
  v21 = 0LL;
  v16 = *((_QWORD *)a2 + 9);
  v35 = 0LL;
  v20.m128i_i64[0] = v16;
  v34 = v15;
  if ( v16 )
  {
    do
    {
      ++v4;
    }
    while ( *(_BYTE *)(v16 + v4) );
    v20.m128i_i64[1] = v4;
  }
  else
  {
    v20 = 0uLL;
  }
  v17 = v20;
  v25 = "context";
  v27 = &v28;
  v22 = "module";
  v24 = &v30;
  v20.m128i_i64[0] = (__int64)"file";
  v21 = &v32;
  *(_QWORD *)this = "hr";
  v28 = v17;
  v26 = 7;
  v29 = 0LL;
  v23 = 6;
  v20.m128i_i8[8] = 4;
  *((_BYTE *)this + 8) = 2;
  tson::output_archive::saveValue(this, v5);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag &>>((__int64)this, v20.m128i_i64);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "line";
  tson::output_archive::write_value<unsigned short>((__int64)this, v6 == 0, v18, v6);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag &>>((__int64)this, (__int64 *)&v22);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "type";
  tson::output_archive::saveValue(this, v8);
  *((_BYTE *)this + 8) = 7;
  *(_QWORD *)this = "message";
  tson::output_archive::operator()<tson::string_tag &>(this, &v34);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag &>>((__int64)this, (__int64 *)&v25);
}
