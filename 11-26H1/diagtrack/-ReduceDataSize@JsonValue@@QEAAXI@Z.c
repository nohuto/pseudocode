/*
 * XREFs of ?ReduceDataSize@JsonValue@@QEAAXI@Z @ 0x1801F7EDC
 * Callers:
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18018D044 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802FD03C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonValue::ReduceDataSize(JsonValue *this)
{
  if ( *((_BYTE *)this + 7) >= 0xFDu || *((_DWORD *)this + 2) < 8u )
    __int2c();
  *((_DWORD *)this + 2) = 8;
}
