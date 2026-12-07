/*
 * XREFs of ??$process@V?$nvp@AEAW4ImageCategory@@@tson@@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ImageCategory@@@1@$$QEAV?$nvp@AEA_N@1@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<enum ImageCategory &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  int v4; // esi
  _DWORD *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rax
  _BYTE *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // rax
  char v14; // cl
  int v16; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  v4 = 0;
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v3;
  v7 = *(_DWORD **)(a2 + 16);
  v16 = 0;
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v8) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v8, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v16, 4uLL);
    v4 = v16;
  }
  *v7 = v4;
  v9 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v9;
  v10 = (_BYTE *)a3[2];
  if ( !tson::input_archive::search(this) )
  {
    LOBYTE(v13) = 0;
    goto LABEL_8;
  }
  LOBYTE(v11) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v11, 2147944029LL);
  v12 = *(_QWORD *)this;
  v13 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v13 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v14 = *v13;
    *(_QWORD *)(v12 + 8) = v13 + 1;
    LOBYTE(v13) = v14 != 0;
LABEL_8:
    *v10 = (_BYTE)v13;
    return (char)v13;
  }
  *(_BYTE *)(v12 + 24) = 1;
  return (char)v13;
}
