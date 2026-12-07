/*
 * XREFs of ??$process@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@output_archive@tson@@AEAAXAEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 * Callers:
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<tip2::vector_nothrow<wil::StoredFailureInfo> &>(tson *this, __int64 a2)
{
  struct tson::output_archive *v4; // rsi
  __int64 v5; // rbx
  struct wil::StoredFailureInfo *v6; // r8

  tson::output_archive::startNode(this);
  tson::output_archive::saveSize(this);
  v4 = *(struct tson::output_archive **)a2;
  v5 = *(_QWORD *)a2 + 168LL * *(_QWORD *)(a2 + 16);
  while ( v4 != (struct tson::output_archive *)v5 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v4, v6);
    tson::output_archive::finishNode(this);
    v4 = (struct tson::output_archive *)((char *)v4 + 168);
  }
  tson::output_archive::finishNode(this);
}
