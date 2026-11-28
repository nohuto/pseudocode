/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x180153A94
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x18014D718 (--$process@V-$nvp@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V-$nvp@AEAV-$vector.c)
 * Callees:
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x180042320 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x18014CFF4 (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x18014D04C (--$-RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x18014D0A4 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x18014D16C (--$-RV-$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z @ 0x18014D280 (--$-RV-$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAN@1@@Z.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x18014D2EC (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x18014D43C (--$process@V-$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18014D5B8 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z @ 0x18014D878 (--$process@V-$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_K@1@@Z.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x18015357C (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z @ 0x1801535B4 (-make_string_tag@tson@@YA-AUstring_tag@1@PEBG@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180153744 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1801547D8 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  unsigned __int16 *v3; // rbx
  __int64 string_tag; // rax
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  const char *v18; // rdx
  bool v19; // zf
  const char *v20; // rdx
  rsize_t v21; // r8
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  __int64 v26; // rax
  __int128 v27; // xmm0
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // xmm1_8
  __int64 v31; // r8
  const char *v32; // rdx
  const char *v33; // rdx
  const char *v34; // [rsp+20h] [rbp-29h] BYREF
  char v35; // [rsp+28h] [rbp-21h]
  char *v36; // [rsp+30h] [rbp-19h]
  const char *v37; // [rsp+38h] [rbp-11h] BYREF
  char v38; // [rsp+40h] [rbp-9h]
  _BYTE v39[24]; // [rsp+48h] [rbp-1h] BYREF
  const char *v40; // [rsp+60h] [rbp+17h] BYREF
  char v41; // [rsp+68h] [rbp+1Fh]
  char v42[7]; // [rsp+69h] [rbp+20h] BYREF
  struct tson::output_archive *v43; // [rsp+70h] [rbp+27h]
  _BYTE v44[24]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v45; // [rsp+B0h] [rbp+67h] BYREF

  v35 = 4;
  v3 = (unsigned __int16 *)((char *)a2 + 16);
  v34 = "type";
  v36 = (char *)a2 + 16;
  string_tag = tson::make_string_tag((__int64)v44, *((_QWORD *)a2 + 1));
  v38 = 4;
  v37 = "name";
  v41 = 6;
  v7 = *(_OWORD *)(string_tag + 8);
  *(_QWORD *)v39 = *(_QWORD *)string_tag;
  v40 = "reason";
  *(_OWORD *)&v39[8] = v7;
  v43 = a2;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v40, v8);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, (__int64)v39, v9);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v34, v10);
  v11 = *v3;
  LOWORD(v12) = 18;
  if ( (unsigned __int16)v11 <= 0x12u )
  {
    if ( (_WORD)v11 == 18 )
    {
      v35 = 5;
      v34 = "value";
      v36 = (char *)a2 + 24;
      tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v34, v12);
      return;
    }
    v13 = v11 - 2;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 2;
        if ( v15 )
        {
          v16 = v15 - 6;
          if ( v16 )
          {
            v17 = v16 - 5;
            if ( v17 )
            {
              if ( v17 == 1 )
              {
                v35 = 5;
                v34 = "value";
                v36 = (char *)a2 + 24;
                tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v34, v12);
              }
            }
            else
            {
              v18 = "value";
              *((_BYTE *)this + 8) = 5;
              *(_QWORD *)this = "value";
              LOBYTE(v12) = 11;
              LOBYTE(v45) = *((_BYTE *)a2 + 24);
              LOBYTE(v18) = (_BYTE)v45 == 0;
              if ( (unsigned __int8)tson::output_archive::write_type(this, v18, v12) )
                tson::write_buffer::push_back<char>(*((_QWORD *)this + 18), &v45);
            }
          }
          else
          {
            v41 = 5;
            v40 = "value";
            v19 = *((_WORD *)a2 + 12) == 0;
            *(_QWORD *)this = "value";
            v42[0] = !v19;
            *((_BYTE *)this + 8) = 5;
            tson::output_archive::operator()<bool &>((__int64)this, v42, v12);
          }
        }
        else
        {
          v35 = 5;
          v34 = "value";
          v36 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v34, v12);
        }
      }
      else
      {
        v35 = 5;
        v34 = "value";
        v36 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v34, v12);
      }
      return;
    }
    v20 = "value";
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOBYTE(v12) = 13;
    LOWORD(v45) = *((_WORD *)a2 + 12);
    LOBYTE(v20) = (_WORD)v45 == 0;
    if ( !(unsigned __int8)tson::output_archive::write_type(this, v20, v12) )
      return;
    v21 = 2LL;
LABEL_30:
    tson::write_buffer::push_back(*((void ***)this + 18), &v45, v21);
    return;
  }
  v22 = v11 - 19;
  if ( !v22 )
  {
    v33 = "value";
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LODWORD(v45) = *((_DWORD *)a2 + 6);
    LOBYTE(v33) = (_DWORD)v45 == 0;
    if ( !(unsigned __int8)tson::output_archive::write_type(this, v33, v12) )
      return;
    v21 = 4LL;
    goto LABEL_30;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    v32 = "value";
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOBYTE(v12) = 19;
    v45 = *((_QWORD *)a2 + 3);
    LOBYTE(v32) = v45 == 0;
    if ( !(unsigned __int8)tson::output_archive::write_type(this, v32, v12) )
      return;
    v21 = 8LL;
    goto LABEL_30;
  }
  v24 = v23 - 1;
  if ( v24 )
  {
    v25 = v24 - 9;
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        v26 = tson::make_string_tag((__int64)v44, *((_QWORD *)a2 + 3));
        v38 = 5;
        v37 = "value";
        v27 = *(_OWORD *)(v26 + 8);
        *(_QWORD *)v39 = *(_QWORD *)v26;
        *(_QWORD *)this = "value";
        *(_OWORD *)&v39[8] = v27;
        *((_BYTE *)this + 8) = 5;
        tson::output_archive::operator()<tson::string_tag &>(this, (__int64)v39, v28);
      }
    }
    else
    {
      v29 = tson::make_string_tag((__int64)v44, *((_QWORD *)a2 + 3));
      v38 = 5;
      v37 = "value";
      v30 = *(_QWORD *)(v29 + 16);
      *(_OWORD *)v39 = *(_OWORD *)v29;
      *(_QWORD *)&v39[16] = v30;
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, (__int64)&v37, v31);
    }
  }
  else
  {
    v35 = 5;
    v34 = "value";
    v36 = (char *)a2 + 24;
    tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, (__int64 *)&v34, v12);
  }
}
