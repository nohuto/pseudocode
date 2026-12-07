/*
 * XREFs of ?CheckForTriggerPeriodTimeout@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callees:
 *     <none>
 */

void __fastcall RAPID_HPD_MANAGER_2::CheckForTriggerPeriodTimeout(union _LARGE_INTEGER *this, union _LARGE_INTEGER a2)
{
  if ( this[5].LowPart == 1 )
  {
    if ( a2.QuadPart < this[6].QuadPart + 10000LL * (unsigned int)this[10].HighPart )
    {
      if ( a2.QuadPart < this[8].QuadPart + 10000LL * this[11].LowPart )
      {
        this[6] = a2;
      }
    }
    else
    {
      this[5].LowPart = 0;
    }
  }
}
