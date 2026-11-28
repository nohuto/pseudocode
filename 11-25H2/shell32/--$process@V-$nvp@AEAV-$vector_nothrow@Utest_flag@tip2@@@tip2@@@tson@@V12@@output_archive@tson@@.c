/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@0@Z @ 0x1803BA904
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z @ 0x1803BA9F0 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@ts.c)
 * Callees:
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z @ 0x1800E74D0 (-saveSize@output_archive@tson@@QEAAX_K@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800E87B4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  struct tson::output_archive *v9; // rsi
  __int64 v10; // rbx
  struct tip2::test_flag *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  struct tson::output_archive *v18; // rsi
  __int64 v19; // rbx
  struct tip2::test_flag *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  v6 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this, *(_QWORD *)(v6 + 16));
  v9 = *(struct tson::output_archive **)v6;
  v10 = *(_QWORD *)v6 + 104LL * *(_QWORD *)(v6 + 16);
  while ( v9 != (struct tson::output_archive *)v10 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v9, v11);
    tson::output_archive::finishNode(this, v12, v13);
    v9 = (struct tson::output_archive *)((char *)v9 + 104);
  }
  tson::output_archive::finishNode(this, v7, v8);
  v14 = *a3;
  *((_BYTE *)this + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)this = v14;
  v15 = a3[2];
  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this, *(_QWORD *)(v15 + 16));
  v18 = *(struct tson::output_archive **)v15;
  v19 = *(_QWORD *)v15 + 104LL * *(_QWORD *)(v15 + 16);
  while ( v18 != (struct tson::output_archive *)v19 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v18, v20);
    tson::output_archive::finishNode(this, v21, v22);
    v18 = (struct tson::output_archive *)((char *)v18 + 104);
  }
  tson::output_archive::finishNode(this, v16, v17);
}
