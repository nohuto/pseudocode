/*
 * XREFs of RtlUpcaseUnicodeStringToCountedOemString
 * Callers:
 *     DifRtlUpcaseUnicodeStringToCountedOemStringWrapper
 *     RtlIsNameLegalDOS8Dot3
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     ExFreePool
 *     PsGetCurrentServerSiloGlobals
 *     RtlpDidUnicodeToOemWork
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 *     UpcaseUnicodeToMultiByteNHelper
 *     UpcaseUnicodeToSingleByteNHelper
 *     UpcaseUnicodeToUTF8NHelper
 */

NTSTATUS __stdcall RtlUpcaseUnicodeStringToCountedOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned int v6; // ebx
  ULONG UnicodeStringByteCount; // edi
  wchar_t *Buffer; // r14
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v10; // edi
  unsigned __int16 *p_MaximumLength; // r13
  PVOID *p_Buffer; // rdi
  NTSTATUS result; // eax
  __int64 v14; // rcx
  unsigned int Length; // ebx
  unsigned __int16 *v16; // r14
  ULONG v17; // r15d
  CHAR *v18; // r12
  unsigned int v19; // ebx
  _QWORD *v20; // rax
  __int16 v21; // r8
  int v22; // eax
  NTSTATUS v23; // ebx
  __int16 v24; // cx
  signed __int32 v25[8]; // [rsp+0h] [rbp-88h] BYREF
  NTSTATUS v26; // [rsp+40h] [rbp-48h]
  unsigned int v27[17]; // [rsp+44h] [rbp-44h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0;
  UTF8StringActualByteCount = 0;
  UnicodeStringByteCount = SourceString->Length;
  Buffer = SourceString->Buffer;
  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( UnicodeStringByteCount )
    {
      RtlUnicodeToUTF8N(0LL, 0, &UTF8StringActualByteCount, Buffer, UnicodeStringByteCount);
      v6 = UTF8StringActualByteCount;
    }
  }
  else
  {
    _InterlockedOr(v25, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v10 = UnicodeStringByteCount >> 1;
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
    {
      for ( ; v10; --v10 )
      {
        v24 = *(_WORD *)(CurrentServerSiloGlobals[134] + 2LL * *Buffer++);
        v6 += (HIBYTE(v24) != 0) + 1;
      }
    }
    else
    {
      v6 = v10;
    }
    UTF8StringActualByteCount = v6;
  }
  v27[0] = v6;
  if ( v6 )
  {
    if ( v6 > 0xFFFF )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    else
    {
      p_MaximumLength = &DestinationString->MaximumLength;
      p_Buffer = (PVOID *)&DestinationString->Buffer;
      result = AllocateOrValidateCharStringBuffer(
                 AllocateDestinationString,
                 v6,
                 &DestinationString->Buffer,
                 &DestinationString->MaximumLength);
      v26 = result;
      if ( result >= 0 )
      {
        Length = SourceString->Length;
        v16 = SourceString->Buffer;
        v17 = *p_MaximumLength;
        v18 = (CHAR *)*p_Buffer;
        v19 = Length >> 1;
        LOBYTE(v14) = 1;
        if ( RtlpIsUtf8Process(v14) )
        {
          v22 = UpcaseUnicodeToUTF8NHelper(v18, v17, v27, (__int64)v16, v19);
        }
        else
        {
          _InterlockedOr(v25, 0);
          v20 = PsGetCurrentServerSiloGlobals();
          if ( *((_WORD *)v20 + 554) == v21 )
          {
            v22 = UpcaseUnicodeToSingleByteNHelper(v18, v17, v27, v16, v19, v20[142], v20[141]);
          }
          else
          {
            v22 = UpcaseUnicodeToMultiByteNHelper(v18, v17, v27, v16, v19);
          }
        }
        v23 = v22;
        v26 = v22;
        if ( v22 >= 0 )
        {
          DestinationString->Length = v27[0];
          if ( !RtlpDidUnicodeToOemWork((__int64)DestinationString, (__int64)SourceString) )
          {
            v23 = STATUS_UNMAPPABLE_CHARACTER;
          }
          v26 = v23;
        }
        if ( v23 < 0 )
        {
          if ( AllocateDestinationString )
          {
            ExFreePool(*p_Buffer);
            *p_Buffer = 0LL;
            *p_MaximumLength = 0;
          }
        }
        return v23;
      }
    }
  }
  else
  {
    *(_DWORD *)&DestinationString->Length = 0;
    DestinationString->Buffer = 0LL;
    return 0;
  }
  return result;
}
