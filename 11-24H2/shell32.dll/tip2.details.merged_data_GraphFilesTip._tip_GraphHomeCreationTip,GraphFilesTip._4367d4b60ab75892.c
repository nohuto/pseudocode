/*
 * XREFs of ?deserialize@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>::deserialize(
        __int64 a1,
        __int64 a2)
{
  int v4; // esi
  __int64 v5; // r14
  __int64 v6; // rdx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  *(_BYTE *)(a2 + 24) = 6;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "status";
  v7 = 0;
  v5 = a1 + 272;
  if ( !a1 )
  {
    v5 = 16LL;
  }
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v6) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v6, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v7, 4uLL);
    v4 = v7;
  }
  *(_DWORD *)v5 = v4;
  tson::input_archive::finishNode((tson::input_archive *)a2, v6);
}
