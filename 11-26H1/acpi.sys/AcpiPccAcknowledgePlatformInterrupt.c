/*
 * XREFs of AcpiPccAcknowledgePlatformInterrupt
 * Callers:
 *     ACPIPccInterruptServiceRoutine
 * Callees:
 *     AcpiPccReadRegister
 *     AcpiPccWriteRegister
 */

void __fastcall AcpiPccAcknowledgePlatformInterrupt(__int64 a1)
{
  unsigned __int8 *v2; // rbx
  unsigned __int64 Register; // rax

  if ( (*(_BYTE *)(a1 + 132) & 2) == 0 )
  {
    v2 = (unsigned __int8 *)(a1 + 224);
    Register = AcpiPccReadRegister((_BYTE *)(a1 + 224));
    AcpiPccWriteRegister(v2, *(_QWORD *)(a1 + 248) | Register & *(_QWORD *)(a1 + 240));
  }
}
