/*
 * XREFs of ??$process@V?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@tson@@V?$nvp@AEA_N@2@V32@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V42@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEA_N@1@1$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@23@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<enum AppDefaults::HashRotationV2::OpType &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // r10
  int v9; // edi
  _DWORD *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  int v20; // [rsp+60h] [rbp+8h] BYREF

  v8 = *(_BYTE *)(a2 + 8);
  v9 = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v8;
  v13 = *(_DWORD **)(a2 + 16);
  v20 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    LOBYTE(v14) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1, v14, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a1, &v20, 4uLL);
    v9 = v20;
  }
  v15 = a5;
  v19 = a8;
  v18 = a7;
  v17 = a6;
  *v13 = v9;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
           a1,
           a3,
           a4,
           v15,
           v17,
           v18,
           v19);
}
