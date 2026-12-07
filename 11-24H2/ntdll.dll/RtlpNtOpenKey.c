/*
 * XREFs of RtlpNtOpenKey
 * Callers:
 *     <none>
 * Callees:
 *     NtOpenKey
 */

NTSTATUS __fastcall RtlpNtOpenKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  if ( ObjectAttributes )
  {
    ObjectAttributes->Attributes &= 0xFFFFFFCF;
  }
  return NtOpenKey(KeyHandle, DesiredAccess, ObjectAttributes);
}
