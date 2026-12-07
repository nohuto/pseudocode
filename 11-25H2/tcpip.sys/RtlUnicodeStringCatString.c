/*
 * XREFs of RtlUnicodeStringCatString
 * Callers:
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleGetServiceSidsFromToken
 * Callees:
 *     RtlWideCharArrayCopyStringWorker
 */

NTSTATUS __stdcall RtlUnicodeStringCatString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  USHORT Length; // r8
  USHORT MaximumLength; // ax
  PWCH Buffer; // rax
  unsigned __int64 v7; // rbx
  size_t v8; // rdx
  NTSTATUS result; // eax
  size_t v10; // [rsp+20h] [rbp-18h]
  size_t pcchNewDestLength; // [rsp+40h] [rbp+8h] BYREF

  Length = DestinationString->Length;
  if ( (DestinationString->Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || Length > MaximumLength
    || MaximumLength == 0xFFFF
    || !DestinationString->Buffer && (Length || MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = DestinationString->Buffer;
  v7 = (unsigned __int64)DestinationString->Length >> 1;
  v8 = ((unsigned __int64)DestinationString->MaximumLength >> 1) - v7;
  pcchNewDestLength = 0LL;
  result = RtlWideCharArrayCopyStringWorker(&Buffer[v7], v8, &pcchNewDestLength, pszSrc, v10);
  DestinationString->Length = 2 * (pcchNewDestLength + v7);
  return result;
}
