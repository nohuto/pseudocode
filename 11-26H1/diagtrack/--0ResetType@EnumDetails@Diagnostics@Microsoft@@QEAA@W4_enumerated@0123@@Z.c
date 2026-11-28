/*
 * XREFs of ??0ResetType@EnumDetails@Diagnostics@Microsoft@@QEAA@W4_enumerated@0123@@Z @ 0x1801AAF50
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ReportStorageCorruption2@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXJ@Z @ 0x1802B9C80 (-ReportStorageCorruption2@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXJ@Z.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::EnumDetails::ResetType::ResetType(_BYTE *a1, char a2)
{
  *a1 = a2;
  return a1;
}
