/*
 * XREFs of ACPIGpeHalEnableDisableEvents
 * Callers:
 *     <none>
 * Callees:
 *     ACPIGpeEnableDisableEvents
 *     ACPIReadGpeStatusRegister
 *     memset
 *     READ_PM1_STATUS
 */

void __fastcall ACPIGpeHalEnableDisableEvents(char a1)
{
  _WORD *v1; // rbx
  unsigned int i; // ebp
  _BYTE *v4; // rbx
  PVOID v5; // rcx

  v1 = AcpiInformation;
  if ( !*((_BYTE *)AcpiInformation + 133) )
  {
    if ( a1 )
    {
      for ( i = 0; i < *((unsigned __int16 *)AcpiInformation + 51); v1 = AcpiInformation )
      {
        v4 = GpeSavedWakeStatus;
        v4[i] = ACPIReadGpeStatusRegister(i);
        ++i;
      }
      v1[58] = READ_PM1_STATUS();
      AcpiPowerSavedGpeBitsValid = 1;
    }
    else
    {
      v5 = GpeSavedWakeMask;
      *((_WORD *)AcpiInformation + 57) = 0;
      memset(v5, 0, *((unsigned __int16 *)AcpiInformation + 51));
    }
    ACPIGpeEnableDisableEvents(a1);
  }
}
