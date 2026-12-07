/*
 * XREFs of AslStringUpcaseToMultiByteN
 * Callers:
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     RtlInitUnicodeString
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall AslStringUpcaseToMultiByteN(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned __int16 MaximumLength; // bx
  __int64 v5; // rcx
  wchar_t *Buffer; // rdi
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  UNICODE_STRING v14; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)&v14.Length = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  MaximumLength = DestinationString.MaximumLength;
  v14.Buffer = (wchar_t *)AslAlloc(v5, DestinationString.MaximumLength);
  Buffer = v14.Buffer;
  if ( v14.Buffer )
  {
    v14.MaximumLength = MaximumLength;
    v14.Length = 0;
    v7 = RtlUpcaseUnicodeString(&v14, &DestinationString, 0);
    v9 = v7;
    if ( v7 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslStringUpcaseToMultiByteN",
        1064LL,
        (__int64)"RtlUpcaseUnicodeString failed [%x]",
        v7);
      Buffer = v14.Buffer;
    }
    else
    {
      v10 = 0LL;
      Buffer = v14.Buffer;
      v11 = 0LL;
      v12 = (unsigned __int64)v14.Length >> 1;
      while ( 1 )
      {
        if ( v11 >= v12 )
        {
          *(_BYTE *)(a1 + v10) = 0;
          v9 = 0;
          goto LABEL_9;
        }
        v8 = Buffer[v11];
        *(_BYTE *)(a1 + v10) = v8;
        if ( (unsigned __int64)++v10 >= 0x104 )
        {
          break;
        }
        LOWORD(v8) = BYTE1(v8);
        if ( (_BYTE)v8 )
        {
          *(_BYTE *)(v10 + a1) = v8;
          if ( (unsigned __int64)++v10 >= 0x104 )
          {
            break;
          }
        }
        ++v11;
      }
      v9 = -1073741789;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslStringUpcaseToMultiByteN",
        1102LL,
        (__int64)"Failed to convert to ANSI [%x]",
        -1073741789);
    }
  }
  else
  {
    v9 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslStringUpcaseToMultiByteN", 1055LL, (__int64)"Out of memory");
  }
LABEL_9:
  AslFree(v8, Buffer);
  return v9;
}
