/*
 * XREFs of ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ
 * Callers:
 *     ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z
 *     ??$serialize@Vinput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXAEAVinput_archive@tson@@@Z
 *     ?evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 4) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
