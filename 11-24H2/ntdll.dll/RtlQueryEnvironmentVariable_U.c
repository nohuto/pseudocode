/*
 * XREFs of RtlQueryEnvironmentVariable_U
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     RtlpLookupSafeCurDirList
 * Callees:
 *     RtlQueryEnvironmentVariable
 */

NTSTATUS RtlQueryEnvironmentVariable_U(PVOID Environment, PCUNICODE_STRING Name, PUNICODE_STRING Value)
{
  unsigned __int64 MaximumLength; // rax
  NTSTATUS result; // eax
  __int16 v6; // cx
  ULONG_PTR v7; // [rsp+48h] [rbp+10h] BYREF

  MaximumLength = Value->MaximumLength;
  v7 = 0LL;
  result = RtlQueryEnvironmentVariable(
             Environment,
             Name->Buffer,
             (unsigned __int64)Name->Length >> 1,
             Value->Buffer,
             MaximumLength >> 1,
             &v7);
  v6 = v7;
  if ( v7 > 0x7FFF )
  {
    return STATUS_NO_MEMORY;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    v6 = v7 - 1;
  }
  Value->Length = 2 * v6;
  return result;
}
