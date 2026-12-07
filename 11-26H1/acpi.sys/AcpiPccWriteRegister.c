/*
 * XREFs of AcpiPccWriteRegister
 * Callers:
 *     AcpiPccAcknowledgePlatformInterrupt
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateDoorbellRegister
 * Callees:
 *     ReadIoMemRaw
 *     WriteIoMemRaw
 */

BOOLEAN __fastcall AcpiPccWriteRegister(unsigned __int8 *a1, __int64 a2)
{
  BOOLEAN result; // al
  __int64 IoMemRaw; // rax
  unsigned __int8 v6; // cl
  __int64 v7; // r9

  result = RtlIsZeroMemory(a1, 0xCuLL);
  if ( !result )
  {
    result = *a1;
    if ( *a1 <= 1u )
    {
      if ( a1[2] )
      {
        IoMemRaw = ReadIoMemRaw(*(unsigned __int8 **)(a1 + 4), *a1, a1[3]);
        v6 = a1[2];
        v7 = (__int64)((1 << a1[1]) - 1) << v6;
        a2 = IoMemRaw & ~v7 | v7 & (a2 << v6);
      }
      return WriteIoMemRaw(*(_BYTE **)(a1 + 4), *a1, a1[3], a2);
    }
  }
  return result;
}
