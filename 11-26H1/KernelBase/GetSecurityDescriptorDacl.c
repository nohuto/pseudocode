/*
 * XREFs of GetSecurityDescriptorDacl @ 0x1800CC930
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorDacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPBOOL lpbDaclPresent,
        PACL *pDacl,
        LPBOOL lpbDaclDefaulted)
{
  int DaclSecurityDescriptor; // eax
  BOOLEAN DaclPresent; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN DaclDefaulted[23]; // [rsp+21h] [rbp-17h] BYREF

  DaclPresent = 0;
  DaclDefaulted[0] = 0;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(pSecurityDescriptor, &DaclPresent, pDacl, DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    BaseSetLastNTError(DaclSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbDaclPresent = DaclPresent;
    *lpbDaclDefaulted = DaclDefaulted[0];
    return 1;
  }
}
