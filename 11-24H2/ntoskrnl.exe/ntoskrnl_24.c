/*
 * XREFs of ntoskrnl_24
 * Callers:
 *     SLUpdateLicenseDataInternal
 *     sub_1407D3854
 *     sub_14097A034
 * Callees:
 *     EtwWrite
 */

NTSTATUS __fastcall ntoskrnl_24(PCEVENT_DESCRIPTOR EventDescriptor)
{
  NTSTATUS result; // eax

  if ( EtwKernelProvRegHandle )
  {
    return EtwWrite(EtwKernelProvRegHandle, EventDescriptor, 0LL, 0, 0LL);
  }
  return result;
}
