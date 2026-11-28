/*
 * XREFs of GetSecurityDescriptorSacl @ 0x1800EB720
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorSacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPBOOL lpbSaclPresent,
        PACL *pSacl,
        LPBOOL lpbSaclDefaulted)
{
  int SaclSecurityDescriptor; // eax
  bool v8; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN v9[23]; // [rsp+21h] [rbp-17h] BYREF

  v8 = 0;
  v9[0] = 0;
  SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(pSecurityDescriptor, (PBOOLEAN)&v8, pSacl, v9);
  if ( SaclSecurityDescriptor < 0 )
  {
    BaseSetLastNTError(SaclSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbSaclPresent = v8;
    *lpbSaclDefaulted = v9[0];
    return 1;
  }
}
