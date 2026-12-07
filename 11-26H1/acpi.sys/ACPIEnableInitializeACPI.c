/*
 * XREFs of ACPIEnableInitializeACPI
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     ACPIEnableEnterACPIMode
 *     ACPIGpeClearRegisters
 *     ACPIGpeEnableDisableEvents
 *     CLEAR_PM1_STATUS_REGISTER
 *     READ_PM1_CONTROL
 *     READ_PM1_STATUS
 *     WRITE_PM1_CONTROL
 *     WRITE_PM1_ENABLE
 */

void *__fastcall ACPIEnableInitializeACPI(char a1)
{
  void *result; // rax
  __int16 v3; // ax

  result = AcpiInformation;
  if ( !*((_BYTE *)AcpiInformation + 133) )
  {
    if ( (READ_PM1_CONTROL() & 1) != 0 )
    {
      if ( (_DWORD)AcpiKsrContext == 1481917259 )
      {
        *((_BYTE *)AcpiInformation + 84) = BYTE8(AcpiKsrContext) & 1;
      }
    }
    else
    {
      *((_BYTE *)AcpiInformation + 84) = 0;
      ACPIEnableEnterACPIMode(a1);
    }
    CLEAR_PM1_STATUS_REGISTER();
    if ( (READ_PM1_STATUS() & 0xFBEF) != 0 )
    {
      CLEAR_PM1_STATUS_REGISTER();
      READ_PM1_STATUS();
    }
    WRITE_PM1_ENABLE(*((_WORD *)AcpiInformation + 56));
    if ( a1 )
    {
      ACPIGpeClearRegisters();
      ACPIGpeEnableDisableEvents(1);
    }
    v3 = READ_PM1_CONTROL();
    return (void *)WRITE_PM1_CONTROL(v3 & 0xDFFD, 1);
  }
  return result;
}
