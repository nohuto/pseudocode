/*
 * XREFs of AcpiPccUpdateDoorbellRegister
 * Callers:
 *     AcpiPccReleaseSubspace
 *     AcpiPccRingDoorbell
 * Callees:
 *     AcpiPccReadRegister
 *     AcpiPccWriteRegister
 */

BOOLEAN __fastcall AcpiPccUpdateDoorbellRegister(__int64 a1)
{
  unsigned __int64 Register; // rax

  Register = AcpiPccReadRegister((_BYTE *)(a1 + 104));
  return AcpiPccWriteRegister((unsigned __int8 *)(a1 + 104), *(_QWORD *)(a1 + 80) | Register & *(_QWORD *)(a1 + 88));
}
