/*
 * XREFs of AslStringAnsiToUnicode
 * Callers:
 *     AslpFileGet16BitDescription
 *     AslpFileGet16BitModuleName
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetExportName
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 *     RtlMultiByteToUnicodeSize
 */

__int64 __fastcall AslStringAnsiToUnicode(wchar_t **a1, const char *a2)
{
  __int64 v3; // rcx
  ULONG v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rcx
  wchar_t *Buffer; // rbx
  NTSTATUS v8; // eax
  UNICODE_STRING v10; // [rsp+30h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG BytesInUnicodeString; // [rsp+70h] [rbp+20h] BYREF

  DestinationString = 0LL;
  RtlInitAnsiString(&DestinationString, a2);
  BytesInUnicodeString = 0;
  RtlMultiByteToUnicodeSize(&BytesInUnicodeString, DestinationString.Buffer, DestinationString.Length);
  v4 = BytesInUnicodeString + 2;
  *a1 = 0LL;
  v10 = 0LL;
  if ( v4 <= 0xFFFF )
  {
    v10.Buffer = (wchar_t *)AslAlloc(v3, v4);
    Buffer = v10.Buffer;
    if ( !v10.Buffer )
    {
      v5 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslStringAnsiToUnicode", 404LL, (__int64)"Out of memory");
      goto LABEL_9;
    }
    v10.MaximumLength = v4;
    v10.Length = 0;
    v8 = RtlAnsiStringToUnicodeString(&v10, &DestinationString, 0);
    v5 = v8;
    if ( v8 >= 0 )
    {
      Buffer = 0LL;
      *a1 = v10.Buffer;
      v5 = 0;
      goto LABEL_9;
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"AslStringAnsiToUnicode",
      413LL,
      (__int64)"RtlAnsiStringToUnicodeString failed [%x]",
      v8);
  }
  else
  {
    v5 = -1073741811;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslStringAnsiToUnicode",
      397LL,
      (__int64)"Ansi string is too long to convert at %d",
      v4);
  }
  Buffer = v10.Buffer;
LABEL_9:
  AslFree(v6, Buffer);
  return v5;
}
