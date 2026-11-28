/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800E87B4
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800E7594 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     ??$process@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@output_archive@tson@@AEAAXAEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1800E8180 (--$process@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@output_archive@tson@@AEAAXAEAV-$vector_.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801A53AC (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@0@Z @ 0x1803BA904 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z @ 0x1803BA9F0 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@ts.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800E698C (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z @ 0x1800E794C (--$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z.c)
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x1802039BC (--$-RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXG@Z @ 0x180203A1C (-saveValue@output_archive@tson@@QEAAXG@Z.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x180203A7C (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x180203AAC (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z @ 0x18021316C (--$process@V-$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z @ 0x18022A210 (-make_string_tag@tson@@YA-AUstring_tag@1@PEBG@Z.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x18022AAB8 (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     ??$?RAEA_J@output_archive@tson@@QEAAAEAV01@AEA_J@Z @ 0x18028B018 (--$-RAEA_J@output_archive@tson@@QEAAAEAV01@AEA_J@Z.c)
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z @ 0x18028B080 (--$-RV-$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAD@1@@Z.c)
 *     ??$?RV?$nvp@AEAF@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAF@1@@Z @ 0x18028B110 (--$-RV-$nvp@AEAF@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAF@1@@Z.c)
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z @ 0x18028B228 (--$-RV-$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAN@1@@Z.c)
 *     ??$?RV?$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z @ 0x18028B338 (--$-RV-$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_K@1@@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x180290D48 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  __int64 v4; // rcx
  __int64 v6; // rax
  __int128 v7; // xmm0
  unsigned __int16 v8; // dx
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  bool v16; // zf
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 string_tag; // rax
  __int128 v22; // xmm0
  char *v23; // xmm1_8
  __int64 v24; // rax
  char *v25; // xmm1_8
  __int128 v26; // [rsp+20h] [rbp-40h] BYREF
  char *v27; // [rsp+30h] [rbp-30h]
  const char *v28; // [rsp+38h] [rbp-28h] BYREF
  char v29; // [rsp+40h] [rbp-20h]
  __int128 v30; // [rsp+48h] [rbp-18h]
  char *v31; // [rsp+58h] [rbp-8h]

  v4 = *((_QWORD *)a2 + 1);
  *(_QWORD *)&v26 = v4;
  if ( v4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(v4 + v6) );
    *((_QWORD *)&v26 + 1) = v6;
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
  v28 = "name";
  v29 = 4;
  v30 = v7;
  v31 = v27;
  tson::output_archive::saveValue(this, v8);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "type";
  tson::output_archive::saveValue(this, *((_WORD *)a2 + 8));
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
              string_tag = tson::make_string_tag(&v26, *((_QWORD *)a2 + 3));
              v29 = 5;
              v28 = "value";
              v22 = *(_OWORD *)string_tag;
              v23 = *(char **)(string_tag + 16);
              *(_QWORD *)this = "value";
              v30 = v22;
              *((_BYTE *)this + 8) = 5;
              v31 = v23;
              tson::output_archive::operator()<tson::string_tag &>(this);
            }
          }
          else
          {
            v24 = tson::make_string_tag(&v26, *((_QWORD *)a2 + 3));
            v29 = 5;
            v28 = "value";
            v25 = *(char **)(v24 + 16);
            v30 = *(_OWORD *)v24;
            v31 = v25;
            tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, &v28);
          }
        }
        else
        {
          BYTE8(v26) = 5;
          *(_QWORD *)&v26 = "value";
          v27 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<unsigned __int64 &>>(this, &v26);
        }
      }
      else
      {
        *((_BYTE *)this + 8) = 5;
        *(_QWORD *)this = "value";
        tson::output_archive::operator()<__int64 &>(this, (char *)a2 + 24);
      }
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *(_QWORD *)this = "value";
      tson::output_archive::saveValue(this, *((_DWORD *)a2 + 6));
    }
  }
  else if ( v10 == 18 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    tson::output_archive::saveValue(this, *((_WORD *)a2 + 12));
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
                BYTE8(v26) = 5;
                *(_QWORD *)&v26 = "value";
                v27 = (char *)a2 + 24;
                tson::output_archive::process<tson::nvp<unsigned char &>>(this, &v26);
              }
            }
            else
            {
              BYTE8(v26) = 5;
              *(_QWORD *)&v26 = "value";
              v27 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>(this, &v26);
            }
          }
          else
          {
            v16 = *((_WORD *)a2 + 12) == 0;
            *(_QWORD *)this = "value";
            *((_BYTE *)this + 8) = 5;
            tson::output_archive::write_value<bool>(this, v16, v9, !v16);
          }
        }
        else
        {
          BYTE8(v26) = 5;
          *(_QWORD *)&v26 = "value";
          v27 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>(this, &v26);
        }
      }
      else
      {
        BYTE8(v26) = 5;
        *(_QWORD *)&v26 = "value";
        v27 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v26, v9);
      }
    }
    else
    {
      BYTE8(v26) = 5;
      *(_QWORD *)&v26 = "value";
      v27 = (char *)a2 + 24;
      tson::output_archive::operator()<tson::nvp<short &>>(this, &v26);
    }
  }
}
