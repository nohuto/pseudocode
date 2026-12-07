/*
 * XREFs of ntoskrnl_24
 * Callers:
 *     SLUpdateLicenseDataInternal
 *     sub_1407D0764
 *     sub_140976CA4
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
