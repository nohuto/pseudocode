/*
 * XREFs of AcpiPccIsrIsPlatformNotificationIssued
 * Callers:
 *     ACPIInterruptServiceRoutine
 *     ACPIPccInterruptServiceRoutine
 *     ACPIPccProcessSci
 * Callees:
 *     AcpiPccIsCommandCompleteSet
 */

bool __fastcall AcpiPccIsrIsPlatformNotificationIssued(__int64 a1)
{
  bool result; // al
  int v2; // edx

  result = 0;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 16);
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        return AcpiPccIsCommandCompleteSet((unsigned __int8 *)a1);
      }
      else if ( v2 == 2 )
      {
        return !AcpiPccIsCommandCompleteSet((unsigned __int8 *)a1);
      }
    }
    else
    {
      return (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 6LL) & 8) != 0;
    }
  }
  return result;
}
