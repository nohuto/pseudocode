/*
 * XREFs of crc32 @ 0x1801F9058
 * Callers:
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18018A340 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?UpdateMetricApiWnf@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KUCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@@Z @ 0x1802F3E64 (-UpdateMetricApiWnf@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     inflate @ 0x180308634 (inflate.c)
 *     deflate @ 0x18030A028 (deflate.c)
 *     deflateResetKeep @ 0x18030AE1C (deflateResetKeep.c)
 *     copy_with_crc @ 0x18030CBC0 (copy_with_crc.c)
 *     crc_reset @ 0x18030CF78 (crc_reset.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x180362A90 (ZippFileWriterWriteRawData.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180363C08 (ZippCdeExtractRaw.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall crc32(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( a2 )
    return crc32_z(a1, a2, a3);
  if ( !a3 )
    InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
  return 0LL;
}
