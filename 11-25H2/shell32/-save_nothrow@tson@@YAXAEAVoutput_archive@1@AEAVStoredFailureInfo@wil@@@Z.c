/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x1800E8534
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800E7594 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     ??$process@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@output_archive@tson@@AEAAXAEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x1800E8108 (--$process@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@output_archive@tson@@AEAAXAEAV-$.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801A53AC (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800E698C (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z @ 0x180203908 (--$process@V-$nvp@AEAG@tson@@V-$nvp@AEAUansistring_tag@tson@@@2@V-$nvp@AEAI@2@V-$nvp@AEAUstring_.c)
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x180203AAC (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct wil::StoredFailureInfo *a3)
{
  __int64 v3; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // r8
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int128 v15; // xmm0
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  int *v17; // [rsp+40h] [rbp-C0h]
  const char *v18; // [rsp+48h] [rbp-B8h]
  char v19; // [rsp+50h] [rbp-B0h]
  __int128 *v20; // [rsp+58h] [rbp-A8h]
  const char *v21; // [rsp+60h] [rbp-A0h]
  char v22; // [rsp+68h] [rbp-98h]
  __int128 *v23; // [rsp+70h] [rbp-90h]
  const char *v24; // [rsp+78h] [rbp-88h]
  char v25; // [rsp+80h] [rbp-80h]
  int *v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  char v28; // [rsp+98h] [rbp-68h]
  __int128 *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h] BYREF
  char v31; // [rsp+B0h] [rbp-50h]
  __int16 *v32; // [rsp+B8h] [rbp-48h]
  __int16 v33; // [rsp+C0h] [rbp-40h] BYREF
  int v34; // [rsp+C4h] [rbp-3Ch] BYREF
  int v35; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-20h]
  __int128 v38; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int128 v40; // [rsp+100h] [rbp+0h] BYREF
  __int64 v41; // [rsp+110h] [rbp+10h]
  __int128 v42; // [rsp+118h] [rbp+18h]
  __int64 v43; // [rsp+128h] [rbp+28h]

  v3 = *((_QWORD *)a2 + 7);
  v35 = *((_DWORD *)a2 + 2);
  v33 = *((_WORD *)a2 + 32);
  v34 = *(_DWORD *)a2;
  v5 = -1LL;
  *(_QWORD *)&v16 = v3;
  if ( v3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(v3 + v6) );
    *((_QWORD *)&v16 + 1) = v6;
  }
  else
  {
    v16 = 0uLL;
  }
  v7 = v16;
  v8 = *((_QWORD *)a2 + 16);
  v17 = 0LL;
  v43 = 0LL;
  *(_QWORD *)&v16 = v8;
  v42 = v7;
  if ( v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
    *((_QWORD *)&v16 + 1) = v9;
  }
  else
  {
    v16 = 0uLL;
  }
  v10 = v16;
  v11 = *((_QWORD *)a2 + 3);
  v17 = 0LL;
  v41 = 0LL;
  *(_QWORD *)&v16 = v11;
  v40 = v10;
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12) );
    *((_QWORD *)&v16 + 1) = v12;
  }
  else
  {
    v16 = 0uLL;
  }
  v13 = v16;
  v17 = 0LL;
  v14 = *((_QWORD *)a2 + 9);
  v39 = 0LL;
  *(_QWORD *)&v16 = v14;
  v38 = v13;
  if ( v14 )
  {
    do
      ++v5;
    while ( *(_BYTE *)(v14 + v5) );
    *((_QWORD *)&v16 + 1) = v5;
  }
  else
  {
    v16 = 0uLL;
  }
  v15 = v16;
  v18 = "context";
  v20 = &v36;
  v21 = "message";
  v23 = &v38;
  v24 = "type";
  v26 = &v34;
  v27 = (__int64)"module";
  v29 = &v40;
  v30 = (__int64)"line";
  v32 = &v33;
  *(_QWORD *)&v16 = "hr";
  v17 = &v35;
  v36 = v15;
  v19 = 7;
  v37 = 0LL;
  v22 = 7;
  v25 = 4;
  v28 = 6;
  v31 = 4;
  BYTE8(v16) = 2;
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v16, v11);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "file";
  tson::output_archive::operator()<tson::ansistring_tag &>(this);
  tson::output_archive::process<tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
    this,
    (__int64)&v30,
    (__int64)&v27);
}
