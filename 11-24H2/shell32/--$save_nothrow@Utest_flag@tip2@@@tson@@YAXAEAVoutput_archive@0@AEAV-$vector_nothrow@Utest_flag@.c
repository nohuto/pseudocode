/*
 * XREFs of ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x180088D14
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180087E34 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAA.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800884A8 (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x180088DA4 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800891A4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 */

void __fastcall tson::save_nothrow<tip2::test_flag>(tson *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  struct tson::output_archive *v7; // rdi
  __int64 v8; // rsi
  struct tip2::test_flag *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9

  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top(
               (char *)this + 24,
               a2,
               *(_QWORD *)(a2 + 16),
               a4) = 2;
  if ( v6 > 0xFFFF && *((int *)this + 34) >= 0 )
    *((_DWORD *)this + 34) = -2147483637;
  *((_WORD *)this + 5) = v6;
  v7 = *(struct tson::output_archive **)v5;
  v8 = *(_QWORD *)v5 + 104LL * *(_QWORD *)(v5 + 16);
  while ( v7 != (struct tson::output_archive *)v8 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v7, v9);
    tson::output_archive::finishNode(this, v10, v11, v12);
    v7 = (struct tson::output_archive *)((char *)v7 + 104);
  }
}
