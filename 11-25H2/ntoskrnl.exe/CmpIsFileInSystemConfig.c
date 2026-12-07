/*
 * XREFs of CmpIsFileInSystemConfig
 * Callers:
 *     CmpInitCmRM
 *     CmpStartRMLog
 * Callees:
 *     CmpQueryNameString
 *     ExAllocatePool2
 *     RtlFreeAnsiString
 *     RtlPrefixUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 *     RtlUShortAdd
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall CmpIsFileInSystemConfig(PCUNICODE_STRING String2, BOOLEAN *a2)
{
  unsigned __int64 v4; // rdi
  NTSTATUS v5; // ebx
  unsigned __int16 Length; // cx
  wchar_t *Buffer; // rsi
  UNICODE_STRING v8; // xmm1
  __m128i v9; // xmm0
  UNICODE_STRING SourceString; // [rsp+60h] [rbp-39h] BYREF
  USHORT pusResult[8]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+6Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *a2 = 0;
  v13[1] = L"\\SystemRoot\\System32\\Config\\";
  FileHandle = 0LL;
  v4 = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  IoStatusBlock = 0LL;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  memset(pusResult, 0, sizeof(pusResult));
  v13[0] = 3801144LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v13;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateFile(
         &FileHandle,
         FILE_READ_ATTRIBUTES,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0x80u,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_OPEN,
         FILE_DIRECTORY_FILE,
         0LL,
         0);
  if ( v5 < 0 )
  {
    goto LABEL_20;
  }
  v5 = CmpQueryNameString(FileHandle, &SourceString);
  if ( v5 < 0 || (Length = SourceString.Length) == 0 )
  {
    Buffer = SourceString.Buffer;
    goto LABEL_16;
  }
  Buffer = SourceString.Buffer;
  if ( SourceString.Buffer[((unsigned __int64)SourceString.Length >> 1) - 1] == 92 )
  {
LABEL_11:
    if ( String2->Length > Length )
    {
      *a2 = RtlPrefixUnicodeString(&SourceString, String2, 1u);
    }
    else
    {
      *a2 = 0;
    }
    goto LABEL_16;
  }
  pusResult[0] = 0;
  v5 = RtlUShortAdd(SourceString.MaximumLength, 2u, &pusResult[1]);
  if ( v5 < 0 )
  {
LABEL_13:
    v4 = *(_QWORD *)&pusResult[4];
    goto LABEL_16;
  }
  *(_QWORD *)&pusResult[4] = ExAllocatePool2(POOL_FLAG_PAGED, pusResult[1], 'grtS');
  v4 = *(_QWORD *)&pusResult[4];
  if ( *(_QWORD *)&pusResult[4] )
  {
    v5 = RtlUnicodeStringCat((PUNICODE_STRING)pusResult, &SourceString);
    if ( v5 >= 0 )
    {
      v5 = RtlUnicodeStringCatString((PUNICODE_STRING)pusResult, L"\\");
      if ( v5 >= 0 )
      {
        RtlFreeAnsiString(&SourceString);
        v8 = *(UNICODE_STRING *)pusResult;
        v9 = *(__m128i *)pusResult;
        *(_OWORD *)pusResult = 0LL;
        Buffer = (wchar_t *)_mm_srli_si128(v9, 8).m128i_u64[0];
        SourceString = v8;
        v4 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
        Length = _mm_cvtsi128_si32((__m128i)v8);
        goto LABEL_11;
      }
    }
    goto LABEL_13;
  }
  v5 = STATUS_NO_MEMORY;
LABEL_16:
  if ( Buffer )
  {
    RtlFreeAnsiString(&SourceString);
  }
  if ( v4 )
  {
    RtlFreeAnsiString((PUNICODE_STRING)pusResult);
  }
LABEL_20:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v5;
}
