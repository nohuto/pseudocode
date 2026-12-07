/*
 * XREFs of EQoSOpenUserPolicyRootKey
 * Callers:
 *     EQoSIsUserLoggedOn
 *     EQoSpReadAndEstablishPolicyTable
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     memset
 *     RtlStringCbPrintfW
 */

NTSTATUS __fastcall EQoSOpenUserPolicyRootKey(PSID Sid, NTSTRSAFE_PCWSTR pszFormat, PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  __int64 v6; // rcx
  SIZE_T v7; // r14
  wchar_t *v8; // rax
  wchar_t *v9; // rbx
  NTSTATUS v10; // esi
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  UnicodeString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( pszFormat[v6] );
    v7 = (unsigned int)UnicodeString.MaximumLength + 2 + 2 * (_DWORD)v6;
    v8 = (wchar_t *)EQoSAllocatePoolWithTagPriority(POOL_FLAG_PAGED, v7, 0x70535145u);
    v9 = v8;
    if ( v8 )
    {
      memset(v8, 0, v7);
      RtlStringCbPrintfW(v9, v7, pszFormat, UnicodeString.Buffer);
      RtlInitUnicodeString(&DestinationString, v9);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = ZwOpenKey(KeyHandle, KEY_READ, &ObjectAttributes);
      if ( v10 < 0 )
      {
        *KeyHandle = 0LL;
      }
      RtlFreeUnicodeString(&UnicodeString);
      ExFreePoolWithTag(v9, 'pSQE');
      return v10;
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
