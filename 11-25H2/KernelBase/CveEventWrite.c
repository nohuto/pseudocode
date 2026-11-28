/*
 * XREFs of CveEventWrite @ 0x180181840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LONG __cdecl CveEventWrite(PCWSTR CveId, PCWSTR AdditionalDetails)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int16 v6; // [rsp+20h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-21h] BYREF
  _UNICODE_STRING v8; // [rsp+38h] [rbp-11h] BYREF
  PWCH Buffer; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v10[3]; // [rsp+58h] [rbp+Fh]
  __int128 v11; // [rsp+70h] [rbp+27h]
  __int128 v12; // [rsp+80h] [rbp+37h]

  v6 = 0;
  v11 = 0LL;
  v12 = 0LL;
  DestinationString = 0LL;
  v8 = 0LL;
  if ( !CveId )
    return 87;
  RtlInitUnicodeString(&DestinationString, CveId);
  RtlInitUnicodeString(&v8, AdditionalDetails);
  Buffer = DestinationString.Buffer;
  v10[0] = DestinationString.Length;
  v10[1] = &v6;
  v4 = 2LL;
  v10[2] = 2LL;
  if ( v8.Buffer )
  {
    *((_QWORD *)&v11 + 1) = v8.Length;
    v4 = 3LL;
    *(_QWORD *)&v11 = v8.Buffer;
  }
  v5 = 2 * v4;
  v10[v5 - 1] = &v6;
  v10[v5] = 2LL;
  return EtwEventWriteNoRegistration(&CVEAuditProviderGuid, &CVE_AUDIT_DETECT_UM, 4u, (PEVENT_DATA_DESCRIPTOR)&Buffer);
}
