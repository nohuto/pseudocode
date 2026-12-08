/*
 * XREFs of SepCopyTokenIntegrity
 * Callers:
 *     AuthzBasepQueryTokenAttributeAndValues
 *     NtQueryInformationToken
 *     RtlpSetSecurityObject
 *     SeIsTokenAssignableToProcess
 *     SepAdjustPrivileges
 *     SepCopyTokenLoggingInformation
 *     SeQueryInformationToken
 *     SeQueryTokenIntegrity
 *     SeTokenCanImpersonate
 * Callees:
 *     <none>
 */

_DWORD *__fastcall SepCopyTokenIntegrity(__int64 a1, _SID_AND_ATTRIBUTES *a2)
{
  __int64 v2; // rax
  _DWORD *result; // rax

  v2 = *(unsigned int *)(a1 + 208);
  if ( (_DWORD)v2 == -1 || (result = (_DWORD *)(*(_QWORD *)(a1 + 152) + 16 * v2)) == 0LL )
  {
    result = SeUntrustedMandatorySid;
    a2->Sid = SeUntrustedMandatorySid;
    a2->Attributes = 96;
  }
  else
  {
    *a2 = *(_SID_AND_ATTRIBUTES *)result;
  }
  return result;
}
