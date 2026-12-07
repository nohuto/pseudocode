/*
 * XREFs of AcpiPccReadRegister
 * Callers:
 *     AcpiPccAcknowledgePlatformInterrupt
 *     AcpiPccIsCommandCompleteSet
 *     AcpiPccReadErrorStatus
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateDoorbellRegister
 * Callees:
 *     ReadIoMemRaw
 */

unsigned __int64 __fastcall AcpiPccReadRegister(_BYTE *a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 IoMemRaw; // rax
  char v4; // cl
  unsigned __int8 v5; // cl

  v1 = 0LL;
  if ( !RtlIsZeroMemory(a1, 0xCuLL) && *a1 <= 1u )
  {
    IoMemRaw = ReadIoMemRaw(*(unsigned __int8 **)(a1 + 4), (unsigned __int8)*a1, (unsigned __int8)a1[3]);
    v1 = IoMemRaw;
    if ( IoMemRaw )
    {
      v4 = a1[2];
      if ( v4 )
      {
        v1 = IoMemRaw >> v4;
      }
      v5 = a1[1];
      if ( v5 < 0x40u )
      {
        v1 &= (1LL << v5) - 1;
      }
    }
  }
  return v1;
}
