/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z @ 0x1805F75C4
 * Callers:
 *     ??$process@V?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@tson@@V?$nvp@AEA_N@2@V32@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V42@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEA_N@1@1$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@23@Z @ 0x1805F7508 (--$process@V-$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@tson@@V-$nvp@AEA_N@2@V32@V-$nvp@AEAW4.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z @ 0x1805F772C (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V-$nvp@AEAK.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
        __int64 *a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char v7; // r10
  bool *v11; // rdi
  __int64 v12; // r8
  char *v13; // rax
  char v14; // cl
  bool v15; // al

  v7 = *(_BYTE *)(a2 + 8);
  a1[2] = *(_QWORD *)a2;
  *((_BYTE *)a1 + 24) = v7;
  v11 = *(bool **)(a2 + 16);
  if ( !tson::input_archive::search((tson::input_archive *)a1) )
  {
    v15 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
  v12 = *a1;
  v13 = *(char **)(*a1 + 8);
  if ( (unsigned __int64)v13 < *(_QWORD *)(*a1 + 16) )
  {
    v14 = *v13;
    *(_QWORD *)(v12 + 8) = v13 + 1;
    v15 = v14 != 0;
LABEL_6:
    *v11 = v15;
    return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
             (_DWORD)a1,
             a3,
             a4,
             a5,
             a6,
             a7);
  }
  *(_BYTE *)(v12 + 24) = 1;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
           (_DWORD)a1,
           a3,
           a4,
           a5,
           a6,
           a7);
}
