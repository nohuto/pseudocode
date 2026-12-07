/*
 * XREFs of AcpiPccIsCommandCompleteSet
 * Callers:
 *     AcpiPccCommandComplete
 *     AcpiPccEjectInterface
 *     AcpiPccIsInterruptIssued
 *     AcpiPccIsrIsPlatformNotificationIssued
 *     AcpiPccWatchdog
 * Callees:
 *     AcpiPccReadRegister
 */

bool __fastcall AcpiPccIsCommandCompleteSet(unsigned __int8 *a1)
{
  bool result; // al
  unsigned __int8 v3; // cl
  char v4; // al

  result = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( v3 == 0xFF )
    {
      v4 = *(_BYTE *)(*((_QWORD *)a1 + 7) + 14LL);
      return v4 & 1;
    }
    if ( v3 < 3u )
    {
      v4 = *(_BYTE *)(*((_QWORD *)a1 + 7) + 6LL);
      return v4 & 1;
    }
    if ( (unsigned __int8)(v3 - 3) <= 1u )
    {
      return (AcpiPccReadRegister(a1 + 264) & *((_QWORD *)a1 + 35)) != 0;
    }
  }
  return result;
}
