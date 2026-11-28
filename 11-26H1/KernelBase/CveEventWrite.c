/*
 * XREFs of CveEventWrite @ 0x18012C720
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LONG __cdecl CveEventWrite(PCWSTR CveId, PCWSTR AdditionalDetails)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int16 v7; // [rsp+20h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-21h] BYREF
  _UNICODE_STRING v9; // [rsp+38h] [rbp-11h] BYREF
  PWCH Buffer; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v11[4]; // [rsp+58h] [rbp+Fh]
  int Length; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+7Ch] [rbp+33h]

  v7 = 0;
  memset_0(&Buffer, 0, 0x40uLL);
  DestinationString = 0LL;
  v9 = 0LL;
  if ( !CveId )
    return 87;
  RtlInitUnicodeString(&DestinationString, CveId);
  RtlInitUnicodeString(&v9, AdditionalDetails);
  Buffer = DestinationString.Buffer;
  v11[0] = DestinationString.Length;
  v11[1] = &v7;
  v5 = 2LL;
  v11[2] = 2LL;
  if ( v9.Buffer )
  {
    Length = v9.Length;
    v5 = 3LL;
    v11[3] = v9.Buffer;
    v13 = 0;
  }
  v6 = 2 * v5;
  v11[v6 - 1] = &v7;
  v11[v6] = 2LL;
  return EtwEventWriteNoRegistration(&CVEAuditProviderGuid, &CVE_AUDIT_DETECT_UM, 4u, (PEVENT_DATA_DESCRIPTOR)&Buffer);
}
