/*
 * XREFs of ??$process@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@output_archive@tson@@AEAAXAEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x1800E8108
 * Callers:
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800E7CD4 (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 * Callees:
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z @ 0x1800E74D0 (-saveSize@output_archive@tson@@QEAAX_K@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x1800E8534 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 */

void __fastcall tson::output_archive::process<tip2::vector_nothrow<wil::StoredFailureInfo> &>(tson *this, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  struct tson::output_archive *v6; // rsi
  __int64 v7; // rbx
  struct wil::StoredFailureInfo *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8

  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this, *(_QWORD *)(a2 + 16));
  v6 = *(struct tson::output_archive **)a2;
  v7 = *(_QWORD *)a2 + 168LL * *(_QWORD *)(a2 + 16);
  while ( v6 != (struct tson::output_archive *)v7 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v6, v8);
    tson::output_archive::finishNode(this, v9, v10);
    v6 = (struct tson::output_archive *)((char *)v6 + 168);
  }
  tson::output_archive::finishNode(this, v4, v5);
}
