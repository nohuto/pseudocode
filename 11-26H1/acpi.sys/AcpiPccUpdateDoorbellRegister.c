/*
 * XREFs of AcpiPccUpdateDoorbellRegister
 * Callers:
 *     AcpiPccRingDoorbell
 *     AcpiPccRingDoorbellCriticalSection
 * Callees:
 *     AcpiPccReadRegister
 *     AcpiPccWriteRegister
 */

__int64 __fastcall AcpiPccUpdateDoorbellRegister(__int64 a1)
{
  unsigned __int64 Register; // rax

  Register = AcpiPccReadRegister((_BYTE *)(a1 + 104));
  AcpiPccWriteRegister((unsigned __int8 *)(a1 + 104), *(_QWORD *)(a1 + 80) | Register & *(_QWORD *)(a1 + 88));
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 564), 1);
}
