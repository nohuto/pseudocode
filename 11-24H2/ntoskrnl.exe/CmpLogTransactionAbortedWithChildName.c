/*
 * XREFs of CmpLogTransactionAbortedWithChildName
 * Callers:
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpLogTransactionAbortedForRollbackPacket
 *     CmpPerformUnloadKey
 *     CmpSaveBootControlSet
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     _tlgKeywordOn
 *     CmpAllocatePool
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpFreeTransientPoolWithTag
 *     CmpLogTransactionAbortedByName
 *     CmSiFreeMemory
 *     RtlInitUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopy
 */

void __fastcall CmpLogTransactionAbortedWithChildName(
        __int64 a1,
        const UNICODE_STRING *a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // eax
  __int64 v9; // r8
  UNICODE_STRING *v10; // rbx
  unsigned __int64 v11; // rdx
  UNICODE_STRING *p_DestinationString; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+58h] [rbp+28h] BYREF

  SourceString = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !a5 || (unsigned int)dword_140E09F68 <= 4 || !tlgKeywordOn((__int64)&dword_140E09F68, 1LL) )
  {
    goto LABEL_13;
  }
  v8 = CmpConstructNameFromKcbNameBlocks(a1, &SourceString);
  v10 = (UNICODE_STRING *)SourceString;
  if ( v8 >= 0 )
  {
    if ( !a2 )
    {
      p_DestinationString = (UNICODE_STRING *)SourceString;
      goto LABEL_10;
    }
    v11 = SourceString->Length + 2LL + a2->Length;
    if ( v11 <= 0xFFFF )
    {
      DestinationString.MaximumLength = SourceString->Length + 2 + a2->Length;
      DestinationString.Buffer = (wchar_t *)CmpAllocatePool(POOL_FLAG_PAGED, (unsigned __int16)v11, 0x624E4D43u);
      if ( DestinationString.Buffer )
      {
        RtlUnicodeStringCopy(&DestinationString, v10);
        RtlUnicodeStringCatString(&DestinationString, L"\\");
        RtlUnicodeStringCat(&DestinationString, a2);
        p_DestinationString = &DestinationString;
LABEL_10:
        CmpLogTransactionAbortedByName(&p_DestinationString->Length, a3, v9, a5);
      }
    }
  }
  if ( v10 )
  {
    CmpFreeTransientPoolWithTag(v10, 0x624E4D43u);
  }
LABEL_13:
  if ( DestinationString.Buffer )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
  }
}
