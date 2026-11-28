/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z @ 0x1803BA9F0
 * Callers:
 *     ??$process@AEAVtest_data_basic@tip2@@@output_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z @ 0x1803BA860 (--$process@AEAVtest_data_basic@tip2@@@output_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z.c)
 * Callees:
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z @ 0x1800E74D0 (-saveSize@output_archive@tson@@QEAAX_K@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800E87B4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  char v4; // r10
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  struct tson::output_archive *v11; // rsi
  __int64 v12; // rbx
  struct tip2::test_flag *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v4;
  v8 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this, *(_QWORD *)(v8 + 16));
  v11 = *(struct tson::output_archive **)v8;
  v12 = *(_QWORD *)v8 + 104LL * *(_QWORD *)(v8 + 16);
  while ( v11 != (struct tson::output_archive *)v12 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v11, v13);
    tson::output_archive::finishNode(this, v14, v15);
    v11 = (struct tson::output_archive *)((char *)v11 + 104);
  }
  tson::output_archive::finishNode(this, v9, v10);
  tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
    this,
    a3,
    a4);
}
