/*
 * XREFs of ??$process@V?$nvp@AEAW4_CatalogPausedReason@@@tson@@V?$nvp@AEAJ@2@V32@V32@V?$nvp@AEA_N@2@V42@V42@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4_CatalogPausedReason@@@1@$$QEAV?$nvp@AEAJ@1@11$$QEAV?$nvp@AEA_N@1@221@Z @ 0x18045775C
 * Callers:
 *     ??$process@V?$nvp@AEAW4_CatalogStatus@@@tson@@V?$nvp@AEAW4_CatalogPausedReason@@@2@V?$nvp@AEAJ@2@V42@V42@V?$nvp@AEA_N@2@V52@V52@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4_CatalogStatus@@@1@$$QEAV?$nvp@AEAW4_CatalogPausedReason@@@1@$$QEAV?$nvp@AEAJ@1@22$$QEAV?$nvp@AEA_N@1@332@Z @ 0x180457828 (--$process@V-$nvp@AEAW4_CatalogStatus@@@tson@@V-$nvp@AEAW4_CatalogPausedReason@@@2@V-$nvp@AEAJ@2.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013FDC4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020D660 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<enum _CatalogPausedReason &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9)
{
  char v9; // r10
  int v10; // edi
  _DWORD *v14; // r14
  int v16; // [rsp+50h] [rbp+8h] BYREF

  v9 = *(_BYTE *)(a2 + 8);
  v10 = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v9;
  v14 = *(_DWORD **)(a2 + 16);
  v16 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a1, &v16, 4uLL);
    v10 = v16;
  }
  *v14 = v10;
  tson::input_archive::process<tson::nvp<long &>>(a1, a3);
  tson::input_archive::process<tson::nvp<long &>>(a1, a4);
  tson::input_archive::process<tson::nvp<long &>>(a1, a5);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a1,
           a6,
           a7,
           a8,
           a9);
}
