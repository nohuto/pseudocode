/*
 * XREFs of EQoSOpenUserPolicyRootKey @ 0x14026253C
 * Callers:
 *     EQoSIsUserLoggedOn @ 0x1402574D0 (EQoSIsUserLoggedOn.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x14026204C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1400BEB28 (RtlStringCbPrintfW.c)
 *     EQoSAllocatePoolWithTagPriority @ 0x14012690C (EQoSAllocatePoolWithTagPriority.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

NTSTATUS __fastcall EQoSOpenUserPolicyRootKey(PSID Sid, NTSTRSAFE_PCWSTR pszFormat, PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  __int64 v6; // rcx
  size_t v7; // r14
  wchar_t *v8; // rax
  wchar_t *v9; // rbx
  NTSTATUS v10; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  UnicodeString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( pszFormat[v6] );
    v7 = (unsigned int)UnicodeString.MaximumLength + 2 + 2 * (_DWORD)v6;
    v8 = (wchar_t *)EQoSAllocatePoolWithTagPriority(256LL, v7, 1884508485LL);
    v9 = v8;
    if ( v8 )
    {
      memset(v8, 0, v7);
      RtlStringCbPrintfW(v9, v7, pszFormat, UnicodeString.Buffer);
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v9);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v10 < 0 )
        *KeyHandle = 0LL;
      RtlFreeUnicodeString(&UnicodeString);
      ExFreePoolWithTag(v9, 0x70535145u);
      return v10;
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      return -1073741801;
    }
  }
  return result;
}
