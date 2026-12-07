/*
 * XREFs of RtlpOpenSystemSessionKey
 * Callers:
 *     RtlSetImageMitigationPolicy
 * Callees:
 *     NtOpenKey
 */

NTSTATUS __fastcall RtlpOpenSystemSessionKey(ACCESS_MASK DesiredAccess, PHANDLE KeyHandle)
{
  _OBJECT_ATTRIBUTES v3; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)&v3.Length = 48LL;
  *(_QWORD *)&v3.Attributes = 576LL;
  v3.RootDirectory = 0LL;
  v3.ObjectName = (PCUNICODE_STRING)&unk_180179108;
  *(_OWORD *)&v3.SecurityDescriptor = 0LL;
  return NtOpenKey(KeyHandle, DesiredAccess, &v3);
}
