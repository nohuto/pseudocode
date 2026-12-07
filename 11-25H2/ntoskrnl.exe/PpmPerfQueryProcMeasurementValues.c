/*
 * XREFs of PpmPerfQueryProcMeasurementValues
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPerfQueryProcMeasurementValues(unsigned int a1)
{
  unsigned int v2; // ecx
  PBOOLEAN v4; // rax

  if ( a1 )
  {
    v4 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
    v2 = -1073741822;
    while ( v4 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
    {
      if ( *((_QWORD *)v4 + 54) )
      {
        return (unsigned int)guard_dispatch_icall_no_overrides(a1);
      }
      v4 = *(PBOOLEAN *)v4;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
