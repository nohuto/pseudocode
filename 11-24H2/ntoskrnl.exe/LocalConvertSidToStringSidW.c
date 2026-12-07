/*
 * XREFs of LocalConvertSidToStringSidW
 * Callers:
 *     LocalConvertAclToString
 *     LocalGetStringForSid
 *     SeConvertSidToStringSid
 * Callees:
 *     ExFreePool
 *     RtlConvertSidToUnicodeString
 *     RtlStringCbCopyNW
 *     SddlpAlloc
 */

NTSTATUS __fastcall LocalConvertSidToStringSidW(PSID Sid, wchar_t **a2)
{
  NTSTATUS result; // eax
  __int64 Length; // rdi
  wchar_t *v5; // rax
  void *v6; // r11
  UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( !Sid || !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlConvertSidToUnicodeString(&v7, Sid, 1u);
  if ( result >= 0 )
  {
    Length = v7.Length;
    v5 = (wchar_t *)SddlpAlloc(v7.Length + 2LL);
    *a2 = v5;
    if ( v5 )
    {
      result = RtlStringCbCopyNW(v5, Length + 2, v7.Buffer, (unsigned int)Length);
      if ( result >= 0 )
      {
        if ( v6 )
        {
          ExFreePool(v6);
        }
        return 0;
      }
    }
    else
    {
      if ( v7.Buffer )
      {
        ExFreePool(v7.Buffer);
      }
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
