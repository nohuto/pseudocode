/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x18014D718
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801541D4 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z @ 0x18014D120 (--$-RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1801532B8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x180153A94 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x180153E2C (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180154590 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  __int64 v6; // rbx
  __int64 v7; // rax
  struct tson::output_archive *v8; // rsi
  struct tson::output_archive *v9; // rbx
  struct wil::StoredFailureInfo *v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  struct tson::output_archive *v14; // rsi
  struct tson::output_archive *v15; // rbx
  struct tip2::test_flag *v16; // r8
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  v6 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v17 = *(_QWORD *)(v6 + 16);
  tson::output_archive::operator()<tson::size_tag>((__int64)this, &v17);
  v7 = 168LL * *(_QWORD *)(v6 + 16);
  v8 = *(struct tson::output_archive **)v6;
  v9 = (struct tson::output_archive *)(v7 + *(_QWORD *)v6);
  if ( v7 )
  {
    do
    {
      tson::output_archive::startNode(this);
      tson::save_nothrow(this, v8, v10);
      tson::output_archive::finishNode(this);
      v8 = (struct tson::output_archive *)((char *)v8 + 168);
    }
    while ( v8 != v9 );
  }
  tson::output_archive::finishNode(this);
  v11 = *a3;
  *((_BYTE *)this + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)this = v11;
  v12 = a3[2];
  tson::output_archive::startNode(this);
  v17 = *(_QWORD *)(v12 + 16);
  tson::output_archive::operator()<tson::size_tag>((__int64)this, &v17);
  v13 = 104LL * *(_QWORD *)(v12 + 16);
  v14 = *(struct tson::output_archive **)v12;
  v15 = (struct tson::output_archive *)(v13 + *(_QWORD *)v12);
  if ( v13 )
  {
    do
    {
      tson::output_archive::startNode(this);
      tson::save_nothrow(this, v14, v16);
      tson::output_archive::finishNode(this);
      v14 = (struct tson::output_archive *)((char *)v14 + 104);
    }
    while ( v14 != v15 );
  }
  tson::output_archive::finishNode(this);
}
