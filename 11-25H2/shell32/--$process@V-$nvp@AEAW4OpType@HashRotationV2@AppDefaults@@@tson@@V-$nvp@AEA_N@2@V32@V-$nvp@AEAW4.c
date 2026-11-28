/*
 * XREFs of ??$process@V?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@tson@@V?$nvp@AEA_N@2@V32@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V42@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEA_N@1@1$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@23@Z @ 0x1805F7508
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1805F77E8 (--$serialize@Vinput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefault.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z @ 0x1805F75C4 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V-$nvp@.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<enum AppDefaults::HashRotationV2::OpType &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // r10
  int v9; // edi
  _DWORD *v13; // r14
  int v14; // r9d
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  int v19; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_BYTE *)(a2 + 8);
  v9 = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v8;
  v13 = *(_DWORD **)(a2 + 16);
  v19 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a1, &v19, 4uLL);
    v9 = v19;
  }
  v14 = a5;
  v18 = a8;
  v17 = a7;
  v16 = a6;
  *v13 = v9;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
           a1,
           a3,
           a4,
           v14,
           v16,
           v17,
           v18);
}
