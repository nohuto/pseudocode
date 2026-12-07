/*
 * XREFs of AcpiDiagTraceS4DsmFailure
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     __security_check_cookie
 */

void __fastcall AcpiDiagTraceS4DsmFailure(int a1)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF
  int v2; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1;
  if ( AcpiDiagHandle )
  {
    if ( EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_S4_DSM_EVALUATION_FAILED) )
    {
      UserData.Reserved = 0;
      UserData.Ptr = (unsigned __int64)&v2;
      UserData.Size = 4;
      EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_S4_DSM_EVALUATION_FAILED, 0LL, 1u, &UserData);
    }
  }
}
