/*
 * XREFs of ??$process@AEAVtest_data_basic@tip2@@@output_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z @ 0x1803BA860
 * Callers:
 *     ??$?RV?$nvp@AEAVtest_data_basic@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip2@@@1@@Z @ 0x1803B9CAC (--$-RV-$nvp@AEAVtest_data_basic@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAVte.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z @ 0x1803BA9F0 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@ts.c)
 */

void __fastcall tson::output_archive::process<tip2::test_data_basic &>(tson *this, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  tson::output_archive::startNode(this);
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x40000) != 0 )
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this);
  tson::output_archive::finishNode(this, v4, v5);
}
