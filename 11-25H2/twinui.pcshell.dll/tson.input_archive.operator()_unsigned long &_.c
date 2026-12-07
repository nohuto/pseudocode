/*
 * XREFs of ??$?RAEAK@input_archive@tson@@QEAAAEAV01@AEAK@Z
 * Callers:
 *     ??$load_nothrow@KV?$allocator@K@std@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector@KV?$allocator@K@std@@@std@@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAK@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAK@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ?deserialize@?$merged_data@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

tson::input_archive *__fastcall tson::input_archive::operator()<unsigned long &>(tson::input_archive *a1, _DWORD *a2)
{
  if ( tson::input_archive::search(a1) )
  {
    tson::input_archive::consume_expected_marker(a1, 18, -2147023267);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a1, a2, 4uLL);
  }
  else
  {
    *a2 = 0;
  }
  return a1;
}
