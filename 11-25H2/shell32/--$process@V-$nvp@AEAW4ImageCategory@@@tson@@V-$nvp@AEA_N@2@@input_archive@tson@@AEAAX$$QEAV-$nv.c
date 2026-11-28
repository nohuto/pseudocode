/*
 * XREFs of ??$process@V?$nvp@AEAW4ImageCategory@@@tson@@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ImageCategory@@@1@$$QEAV?$nvp@AEA_N@1@@Z @ 0x180509230
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180512CC0 (-deserialize@-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVinput_a.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<enum ImageCategory &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  int v4; // esi
  _DWORD *v7; // r14
  __int64 v8; // rax
  _BYTE *v9; // rdi
  __int64 v10; // r8
  char *v11; // rax
  char v12; // cl
  int v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  v4 = 0;
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v3;
  v7 = *(_DWORD **)(a2 + 16);
  v14 = 0;
  if ( tson::input_archive::search(this) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v14, 4uLL);
    v4 = v14;
  }
  *v7 = v4;
  v8 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v8;
  v9 = (_BYTE *)a3[2];
  if ( !tson::input_archive::search(this) )
  {
    LOBYTE(v11) = 0;
    goto LABEL_8;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
  v10 = *(_QWORD *)this;
  v11 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v11 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v12 = *v11;
    *(_QWORD *)(v10 + 8) = v11 + 1;
    LOBYTE(v11) = v12 != 0;
LABEL_8:
    *v9 = (_BYTE)v11;
    return (char)v11;
  }
  *(_BYTE *)(v10 + 24) = 1;
  return (char)v11;
}
