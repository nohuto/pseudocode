/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@00@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall _tip_ContextMenuSelectionTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v5; // rdx
  __int64 v7; // [rsp+38h] [rbp-29h] BYREF
  char v8; // [rsp+40h] [rbp-21h]
  __int64 v9; // [rsp+48h] [rbp-19h]
  __int64 v10; // [rsp+50h] [rbp-11h] BYREF
  char v11; // [rsp+58h] [rbp-9h]
  __int64 v12; // [rsp+60h] [rbp-1h]
  const char *v13; // [rsp+68h] [rbp+7h] BYREF
  char v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  const char *v16; // [rsp+80h] [rbp+1Fh] BYREF
  char v17; // [rsp+88h] [rbp+27h]
  __int64 v18; // [rsp+90h] [rbp+2Fh]
  const char *v19; // [rsp+98h] [rbp+37h] BYREF
  char v20; // [rsp+A0h] [rbp+3Fh]
  __int64 v21; // [rsp+A8h] [rbp+47h]
  int v22; // [rsp+C8h] [rbp+67h] BYREF

  v8 = 25;
  v7 = (__int64)"expandedMenuDefaultItemId";
  v11 = 21;
  v9 = a1 + 36;
  v3 = 0;
  v14 = 13;
  v10 = (__int64)"miniMenuDefaultItemId";
  v17 = 15;
  v12 = a1 + 32;
  v13 = "showCancelled";
  v15 = a1 + 28;
  v16 = "locationContext";
  v18 = a1 + 24;
  v19 = "selectedMenuItemId";
  v21 = a1 + 20;
  v20 = 18;
  *(_QWORD *)(a2 + 16) = "contextMenuType";
  *(_BYTE *)(a2 + 24) = 15;
  v22 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v5) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v5, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v22, 4uLL);
    v3 = v22;
  }
  *(_DWORD *)(a1 + 16) = v3;
  return tson::input_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
           (tson::input_archive *)a2,
           (__int64)&v19,
           (__int64)&v16,
           (__int64)&v13,
           (__int64)&v10,
           (__int64)&v7);
}
