/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@0@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  __int64 v6; // rbx
  struct tson::output_archive *v7; // rsi
  __int64 v8; // rbx
  struct tip2::test_flag *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  struct tson::output_archive *v12; // rsi
  __int64 v13; // rbx
  struct tip2::test_flag *v14; // r8

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  v6 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this);
  v7 = *(struct tson::output_archive **)v6;
  v8 = *(_QWORD *)v6 + 104LL * *(_QWORD *)(v6 + 16);
  while ( v7 != (struct tson::output_archive *)v8 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v7, v9);
    tson::output_archive::finishNode(this);
    v7 = (struct tson::output_archive *)((char *)v7 + 104);
  }
  tson::output_archive::finishNode(this);
  v10 = *a3;
  *((_BYTE *)this + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)this = v10;
  v11 = a3[2];
  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this);
  v12 = *(struct tson::output_archive **)v11;
  v13 = *(_QWORD *)v11 + 104LL * *(_QWORD *)(v11 + 16);
  while ( v12 != (struct tson::output_archive *)v13 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v12, v14);
    tson::output_archive::finishNode(this);
    v12 = (struct tson::output_archive *)((char *)v12 + 104);
  }
  tson::output_archive::finishNode(this);
}
