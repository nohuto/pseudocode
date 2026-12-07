/*
 * XREFs of AcpiKsrCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AcpiKsrCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  if ( Argument1 )
  {
    if ( Argument1 == (PVOID)1 )
    {
      KsrFreePersistedMemory((__int64)&GUID_ACPI_KSR_CONTEXT, 0LL);
      AcpiKsrInProgress = 0;
    }
  }
  else
  {
    v3 = 0LL;
    if ( (_DWORD)AcpiKsrContext != 1481917259 )
    {
      AcpiKsrContext = 0x15854434BuLL;
      *((_QWORD *)&AcpiKsrContext + 1) = *((_BYTE *)AcpiInformation + 84) & 1;
    }
    AcpiKsrUseFallback = (int)KsrPersistMetadata(
                                (__int64)&GUID_ACPI_KSR_CONTEXT,
                                (__int64)&AcpiKsrContext,
                                16LL,
                                (__int64)&v3) < 0;
    AcpiKsrInProgress = 1;
  }
}
