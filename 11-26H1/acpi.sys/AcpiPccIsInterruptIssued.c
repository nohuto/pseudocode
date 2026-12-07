/*
 * XREFs of AcpiPccIsInterruptIssued
 * Callers:
 *     ACPIInterruptServiceRoutine
 *     ACPIPccProcessSci
 * Callees:
 *     AcpiPccIsCommandCompleteSet
 */

bool __fastcall AcpiPccIsInterruptIssued(__int64 a1)
{
  bool result; // al
  unsigned __int8 v3; // cl
  char v4; // al

  result = 0;
  if ( a1 )
  {
    v3 = *(_BYTE *)a1;
    if ( v3 == 0xFF )
    {
      v4 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 14LL);
      return (v4 & 2) != 0;
    }
    if ( v3 < 3u )
    {
      v4 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 6LL);
      return (v4 & 2) != 0;
    }
    if ( (unsigned __int8)(v3 - 3) <= 1u )
    {
      result = AcpiPccIsCommandCompleteSet((unsigned __int8 *)a1);
      if ( *(_BYTE *)a1 != 3 )
      {
        return !result;
      }
    }
  }
  return result;
}
