/*
 * XREFs of ?deserialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180152860
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18014E81C (--$serialize@Vinput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18015281C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?push_node@input_archive@tson@@AEAAXXZ @ 0x1801537C0 (-push_node@input_archive@tson@@AEAAXXZ.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180153FC8 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  char result; // al
  __int64 v5; // rax

  *(_BYTE *)(a2 + 24) = 4;
  v3 = (a1 + 256) & -(__int64)(a1 != 0);
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::search((tson::input_archive *)a2);
  if ( !*(_BYTE *)(a2 + 25) )
    tson::input_archive::push_node((tson::input_archive *)a2);
  result = _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest::serialize<tson::input_archive>(
             v3,
             (__int64 *)a2);
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v5 = *(_QWORD *)(a2 + 136);
    if ( v5 )
      *(_QWORD *)(a2 + 136) = v5 - 1;
    else
      *(_BYTE *)(a2 + 32) = 1;
    result = tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2);
  }
  *(_BYTE *)(a2 + 25) = 0;
  return result;
}
