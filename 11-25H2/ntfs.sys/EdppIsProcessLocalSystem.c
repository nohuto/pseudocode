/*
 * XREFs of EdppIsProcessLocalSystem
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     <none>
 */

__int64 __fastcall EdppIsProcessLocalSystem(__int64 a1, _BYTE *a2)
{
  PVOID v4; // rcx
  void *v5; // rcx
  NTSTATUS v6; // ebx
  PVOID TokenInformation; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  TokenInformation = 0LL;
  if ( a1 && a2 )
  {
    *a2 = 0;
    v5 = *(void **)a1;
    if ( !*(_QWORD *)a1 )
    {
      v5 = *(void **)(a1 + 16);
    }
    v6 = SeQueryInformationToken(v5, TokenUser, &TokenInformation);
    if ( v6 >= 0 )
    {
      if ( !TokenInformation )
      {
        return (unsigned int)-1073741670;
      }
      if ( RtlEqualSid(SeExports->SeLocalSystemSid, *(PSID *)TokenInformation) )
      {
        *a2 = 1;
      }
    }
    v4 = TokenInformation;
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v6;
}
