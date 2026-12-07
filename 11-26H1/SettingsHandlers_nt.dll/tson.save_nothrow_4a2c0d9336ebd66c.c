/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  unsigned __int16 *v3; // rsi
  __int64 string_tag; // rax
  __m128i v7; // xmm0
  __int64 v8; // xmm1_8
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  bool v15; // zf
  rsize_t v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __m128i v22; // xmm0
  __int64 v23; // xmm1_8
  __m128i *v24; // rax
  __int64 v25; // xmm1_8
  const char *v26; // [rsp+20h] [rbp-29h] BYREF
  char v27; // [rsp+28h] [rbp-21h]
  char *v28; // [rsp+30h] [rbp-19h]
  __m128i v29; // [rsp+38h] [rbp-11h] BYREF
  __m128i v30; // [rsp+48h] [rbp-1h] BYREF
  __int64 v31; // [rsp+58h] [rbp+Fh]
  const char *v32; // [rsp+60h] [rbp+17h] BYREF
  char v33; // [rsp+68h] [rbp+1Fh]
  char v34[7]; // [rsp+69h] [rbp+20h] BYREF
  struct tson::output_archive *v35; // [rsp+70h] [rbp+27h]
  _BYTE v36[24]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v37; // [rsp+B0h] [rbp+67h] BYREF

  v27 = 4;
  v3 = (unsigned __int16 *)((char *)a2 + 16);
  v26 = "type";
  v28 = (char *)a2 + 16;
  string_tag = tson::make_string_tag((__int64)v36, *((_QWORD *)a2 + 1));
  v29.m128i_i8[8] = 4;
  v29.m128i_i64[0] = (__int64)"name";
  v33 = 6;
  v7 = *(__m128i *)string_tag;
  v35 = a2;
  v8 = *(_QWORD *)(string_tag + 16);
  v30 = v7;
  v32 = "reason";
  v31 = v8;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v32);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v30);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v26);
  v9 = *v3;
  if ( v9 <= 0x12 )
  {
    if ( v9 == 18 )
    {
      v27 = 5;
      v26 = "value";
      v28 = (char *)a2 + 24;
      tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v26);
      return;
    }
    v10 = v9 - 2;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 2;
        if ( v12 )
        {
          v13 = v12 - 6;
          if ( v13 )
          {
            v14 = v13 - 5;
            if ( v14 )
            {
              if ( v14 == 1 )
              {
                v27 = 5;
                v26 = "value";
                v28 = (char *)(v3 + 4);
                tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v26);
              }
            }
            else
            {
              v27 = 5;
              v26 = "value";
              v28 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>((__int64)this, (__int64 *)&v26);
            }
          }
          else
          {
            v33 = 5;
            v32 = "value";
            v15 = *((_WORD *)a2 + 12) == 0;
            *(_QWORD *)this = "value";
            v34[0] = !v15;
            *((_BYTE *)this + 8) = 5;
            tson::output_archive::operator()<bool &>((tson::write_buffer **)this, v34);
          }
        }
        else
        {
          v27 = 5;
          v26 = "value";
          v28 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v26);
        }
      }
      else
      {
        v27 = 5;
        v26 = "value";
        v28 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v26);
      }
      return;
    }
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOWORD(v37) = *((_WORD *)a2 + 12);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, (_WORD)v37 == 0, 13) )
    {
      return;
    }
    v16 = 2LL;
LABEL_16:
    tson::write_buffer::push_back(*((void ***)this + 18), &v37, v16);
    return;
  }
  v17 = v9 - 19;
  if ( !v17 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    tson::output_archive::saveValue((void ***)this, *((_DWORD *)a2 + 6));
    return;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v37 = *((_QWORD *)a2 + 3);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v37 == 0, 19) )
    {
      return;
    }
    v16 = 8LL;
    goto LABEL_16;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 9;
    if ( v20 )
    {
      if ( v20 == 1 )
      {
        v21 = tson::make_string_tag((__int64)v36, *((_QWORD *)a2 + 3));
        v29.m128i_i8[8] = 5;
        v29.m128i_i64[0] = (__int64)"value";
        v22 = *(__m128i *)v21;
        v23 = *(_QWORD *)(v21 + 16);
        *(_QWORD *)this = "value";
        v30 = v22;
        *((_BYTE *)this + 8) = 5;
        v31 = v23;
        tson::output_archive::operator()<tson::string_tag &>(this, &v30);
      }
    }
    else
    {
      v24 = (__m128i *)tson::make_string_tag((__int64)v36, *((_QWORD *)a2 + 3));
      v29.m128i_i8[8] = 5;
      v29.m128i_i64[0] = (__int64)"value";
      v25 = v24[1].m128i_i64[0];
      v30 = *v24;
      v31 = v25;
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, &v29);
    }
  }
  else
  {
    v27 = 5;
    v26 = "value";
    v28 = (char *)a2 + 24;
    tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, (__int64 *)&v26);
  }
}
