/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@_N@1@@Z
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  __int64 v4; // rcx
  unsigned __int16 *v5; // rsi
  __int64 v7; // rax
  __m128i v8; // xmm0
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  bool v17; // zf
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  __int64 string_tag; // rax
  __m128i v23; // xmm0
  __int64 v24; // xmm1_8
  __m128i *v25; // rax
  __int64 v26; // xmm1_8
  __m128i v27; // [rsp+20h] [rbp-60h] BYREF
  struct tson::output_archive *v28; // [rsp+30h] [rbp-50h]
  const char *v29; // [rsp+38h] [rbp-48h] BYREF
  char v30; // [rsp+40h] [rbp-40h]
  char *v31; // [rsp+48h] [rbp-38h]
  const char *v32; // [rsp+50h] [rbp-30h] BYREF
  char v33; // [rsp+58h] [rbp-28h]
  __m128i v34; // [rsp+60h] [rbp-20h] BYREF
  __int64 v35; // [rsp+70h] [rbp-10h]
  __int16 v36; // [rsp+A8h] [rbp+28h] BYREF

  v30 = 4;
  v4 = *((_QWORD *)a2 + 1);
  v29 = "type";
  v27.m128i_i64[0] = v4;
  v5 = (unsigned __int16 *)((char *)a2 + 16);
  v31 = (char *)a2 + 16;
  if ( v4 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_BYTE *)(v4 + v7) );
    v27.m128i_i64[1] = v7;
  }
  else
  {
    v27 = 0uLL;
  }
  v8 = v27;
  v32 = "name";
  v27.m128i_i64[0] = (__int64)"reason";
  v33 = 4;
  v34 = v8;
  v27.m128i_i8[8] = 6;
  v35 = 0LL;
  v28 = a2;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v27, (__int64)a3);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag>>((__int64)this, (__int64 *)&v32);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v29, v9);
  v11 = *v5;
  if ( v11 > 0x12 )
  {
    v18 = v11 - 19;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 9;
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              string_tag = tson::make_string_tag((__int64)&v29, *((_QWORD *)a2 + 3));
              v33 = 5;
              v32 = "value";
              v23 = *(__m128i *)string_tag;
              v24 = *(_QWORD *)(string_tag + 16);
              *(_QWORD *)this = "value";
              v34 = v23;
              *((_BYTE *)this + 8) = 5;
              v35 = v24;
              tson::output_archive::operator()<tson::string_tag &>(this, &v34);
            }
          }
          else
          {
            v25 = (__m128i *)tson::make_string_tag((__int64)&v29, *((_QWORD *)a2 + 3));
            v33 = 5;
            v32 = "value";
            v26 = v25[1].m128i_i64[0];
            v34 = *v25;
            v35 = v26;
            tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((__int64)this, (__int64 *)&v32);
          }
        }
        else
        {
          v30 = 5;
          v29 = "value";
          v31 = (char *)a2 + 24;
          tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, (__int64 *)&v29);
        }
      }
      else
      {
        v30 = 5;
        v29 = "value";
        v31 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<__int64 &>>((__int64)this, (__int64 *)&v29);
      }
    }
    else
    {
      v30 = 5;
      v29 = "value";
      v31 = (char *)a2 + 24;
      tson::output_archive::operator()<tson::nvp<unsigned long &>>(this, (__int64)&v29);
    }
  }
  else if ( v11 == 18 )
  {
    v30 = 5;
    v29 = "value";
    v31 = (char *)a2 + 24;
    tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v29, v10);
  }
  else
  {
    v12 = v11 - 2;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( v14 )
        {
          v15 = v14 - 6;
          if ( v15 )
          {
            v16 = v15 - 5;
            if ( v16 )
            {
              if ( v16 == 1 )
              {
                v30 = 5;
                v29 = "value";
                v31 = (char *)a2 + 24;
                tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v29);
              }
            }
            else
            {
              v30 = 5;
              v29 = "value";
              v31 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>((__int64)this, (__int64 *)&v29);
            }
          }
          else
          {
            v17 = *((_WORD *)a2 + 12) == 0;
            v27.m128i_i64[0] = (__int64)"value";
            v27.m128i_i8[8] = 5;
            v27.m128i_i8[9] = !v17;
            tson::output_archive::operator()<tson::nvp<bool>>((__int64)this, (__int64)&v27);
          }
        }
        else
        {
          v30 = 5;
          v29 = "value";
          v31 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v29);
        }
      }
      else
      {
        v30 = 5;
        v29 = "value";
        v31 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v29, v10);
      }
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      v36 = *((_WORD *)a2 + 12);
      if ( tson::output_archive::write_type((__int64)this, v36 == 0, 13) )
      {
        tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), &v36, 2uLL);
      }
    }
  }
}
