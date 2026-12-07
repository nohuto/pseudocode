/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$process@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@output_archive@tson@@AEAAXAEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@0@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_J@output_archive@tson@@QEAAAEAV01@AEA_J@Z
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
 *     ??$?RV?$nvp@AEAF@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAF@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?saveValue@output_archive@tson@@QEAAXG@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  __int64 v4; // rcx
  __int64 v6; // rax
  __m128i v7; // xmm0
  __int16 v8; // dx
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  char v16; // zf
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 string_tag; // rax
  __m128i v22; // xmm0
  char *v23; // xmm1_8
  __m128i *v24; // rax
  __int64 v25; // xmm1_8
  __m128i v26; // [rsp+20h] [rbp-40h] BYREF
  char *v27; // [rsp+30h] [rbp-30h]
  __m128i v28; // [rsp+38h] [rbp-28h] BYREF
  __m128i v29; // [rsp+48h] [rbp-18h] BYREF
  char *v30; // [rsp+58h] [rbp-8h]

  v4 = *((_QWORD *)a2 + 1);
  v26.m128i_i64[0] = v4;
  if ( v4 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *(_BYTE *)(v4 + v6) );
    v26.m128i_i64[1] = v6;
  }
  else
  {
    v26 = 0uLL;
  }
  v7 = v26;
  *((_BYTE *)this + 8) = 6;
  *(_DWORD *)((char *)&v27 + 1) = 0;
  *(_WORD *)((char *)&v27 + 5) = 0;
  HIBYTE(v27) = 0;
  *(_QWORD *)this = "reason";
  v8 = *(_WORD *)a2;
  LOBYTE(v27) = 0;
  v28.m128i_i64[0] = (__int64)"name";
  v28.m128i_i8[8] = 4;
  v29 = v7;
  v30 = v27;
  tson::output_archive::saveValue((void ***)this, v8);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v29);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "type";
  tson::output_archive::saveValue((void ***)this, *((_WORD *)a2 + 8));
  v10 = *((unsigned __int16 *)a2 + 8);
  if ( v10 > 0x12 )
  {
    v17 = v10 - 19;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 9;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              string_tag = tson::make_string_tag((__int64)&v26, *((_QWORD *)a2 + 3));
              v28.m128i_i8[8] = 5;
              v28.m128i_i64[0] = (__int64)"value";
              v22 = *(__m128i *)string_tag;
              v23 = *(char **)(string_tag + 16);
              *(_QWORD *)this = "value";
              v29 = v22;
              *((_BYTE *)this + 8) = 5;
              v30 = v23;
              tson::output_archive::operator()<tson::string_tag &>(this, &v29);
            }
          }
          else
          {
            v24 = (__m128i *)tson::make_string_tag((__int64)&v26, *((_QWORD *)a2 + 3));
            v28.m128i_i8[8] = 5;
            v28.m128i_i64[0] = (__int64)"value";
            v25 = v24[1].m128i_i64[0];
            v29 = *v24;
            v30 = (char *)v25;
            tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, &v28);
          }
        }
        else
        {
          v26.m128i_i8[8] = 5;
          v26.m128i_i64[0] = (__int64)"value";
          v27 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<unsigned __int64 &>>((__int64)this, v26.m128i_i64);
        }
      }
      else
      {
        *((_BYTE *)this + 8) = 5;
        *(_QWORD *)this = "value";
        tson::output_archive::operator()<__int64 &>((__int64)this, (__int64 *)a2 + 3);
      }
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      tson::output_archive::saveValue((void ***)this, *((_DWORD *)a2 + 6));
    }
  }
  else if ( v10 == 18 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    tson::output_archive::saveValue((void ***)this, *((_WORD *)a2 + 12));
  }
  else
  {
    v11 = v10 - 2;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 )
        {
          v14 = v13 - 6;
          if ( v14 )
          {
            v15 = v14 - 5;
            if ( v15 )
            {
              if ( v15 == 1 )
              {
                v26.m128i_i8[8] = 5;
                v26.m128i_i64[0] = (__int64)"value";
                v27 = (char *)a2 + 24;
                tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)this, v26.m128i_i64);
              }
            }
            else
            {
              v26.m128i_i8[8] = 5;
              v26.m128i_i64[0] = (__int64)"value";
              v27 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>((__int64)this, v26.m128i_i64);
            }
          }
          else
          {
            v16 = *((_WORD *)a2 + 12) == 0;
            *(_QWORD *)this = "value";
            *((_BYTE *)this + 8) = 5;
            tson::output_archive::write_value<bool>((tson::write_buffer **)this, v16, v9, !v16);
          }
        }
        else
        {
          v26.m128i_i8[8] = 5;
          v26.m128i_i64[0] = (__int64)"value";
          v27 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v26);
        }
      }
      else
      {
        v26.m128i_i8[8] = 5;
        v26.m128i_i64[0] = (__int64)"value";
        v27 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, v26.m128i_i64);
      }
    }
    else
    {
      v26.m128i_i8[8] = 5;
      v26.m128i_i64[0] = (__int64)"value";
      v27 = (char *)a2 + 24;
      tson::output_archive::operator()<tson::nvp<short &>>((__int64)this, v26.m128i_i64);
    }
  }
}
