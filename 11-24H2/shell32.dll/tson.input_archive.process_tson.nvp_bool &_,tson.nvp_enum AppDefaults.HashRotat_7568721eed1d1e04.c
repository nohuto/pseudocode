/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z
 * Callees:
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 *     ??$process@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  char v6; // r10
  bool *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // rax
  char v14; // cl
  bool v15; // al

  v6 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v6;
  v10 = *(bool **)(a2 + 16);
  if ( !tson::input_archive::search((tson::input_archive *)a1) )
  {
    v15 = 0;
    goto LABEL_6;
  }
  LOBYTE(v11) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1, v11, 2147944029LL);
  v12 = *(_QWORD *)a1;
  v13 = *(char **)(*(_QWORD *)a1 + 8LL);
  if ( (unsigned __int64)v13 < *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
  {
    v14 = *v13;
    *(_QWORD *)(v12 + 8) = v13 + 1;
    v15 = v14 != 0;
LABEL_6:
    *v10 = v15;
    goto LABEL_7;
  }
  *(_BYTE *)(v12 + 24) = 1;
LABEL_7:
  tson::input_archive::process<tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>>(a1, a3);
  tson::input_archive::process<tson::nvp<unsigned long &>>(a1, a4);
  tson::input_archive::process<tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>>(a1, a5);
  return tson::input_archive::process<tson::nvp<unsigned long &>>(a1, a6);
}
