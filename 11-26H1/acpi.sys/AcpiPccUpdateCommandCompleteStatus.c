/*
 * XREFs of AcpiPccUpdateCommandCompleteStatus
 * Callers:
 *     AcpiPccCommandComplete
 *     AcpiPccEjectInterface
 *     AcpiPccRingDoorbell
 *     AcpiPccRingDoorbellCriticalSection
 * Callees:
 *     AcpiPccClearGenericStatusFields
 *     AcpiPccReadRegister
 *     AcpiPccWriteRegister
 */

void __fastcall AcpiPccUpdateCommandCompleteStatus(__int64 a1)
{
  char v2; // cl
  unsigned __int64 Register; // rax

  if ( a1 )
  {
    v2 = *(_BYTE *)a1;
    if ( (unsigned __int8)(v2 - 3) > 0xFBu )
    {
      AcpiPccClearGenericStatusFields(a1, 0xFFF8u);
    }
    else if ( (unsigned __int8)(v2 - 3) <= 1u )
    {
      Register = AcpiPccReadRegister((_BYTE *)(a1 + 296));
      AcpiPccWriteRegister((unsigned __int8 *)(a1 + 296), *(_QWORD *)(a1 + 320) | Register & *(_QWORD *)(a1 + 312));
    }
  }
}
