/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z
 * Callers:
 *     ??$process@AEAVtest_data_basic@tip2@@@output_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@0@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  char v4; // r10
  __int64 v8; // rbx
  struct tson::output_archive *v9; // rsi
  __int64 v10; // rbx
  struct tip2::test_flag *v11; // r8

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v4;
  v8 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this);
  v9 = *(struct tson::output_archive **)v8;
  v10 = *(_QWORD *)v8 + 104LL * *(_QWORD *)(v8 + 16);
  while ( v9 != (struct tson::output_archive *)v10 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v9, v11);
    tson::output_archive::finishNode(this);
    v9 = (struct tson::output_archive *)((char *)v9 + 104);
  }
  tson::output_archive::finishNode(this);
  tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
    this,
    a3,
    a4);
}
