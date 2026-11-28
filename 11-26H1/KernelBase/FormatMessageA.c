/*
 * XREFs of FormatMessageA @ 0x1800B83C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseDllFormatMessage @ 0x1800B86A0 (BaseDllFormatMessage.c)
 */

DWORD __stdcall FormatMessageA(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  LPCVOID Buffer; // r12
  DWORD v10; // r14d
  PWCH Heap; // rbx
  va_list *v12; // rcx
  DWORD Length; // edi
  int v14; // eax
  PCHAR v15; // rcx
  NTSTATUS v17; // eax
  NTSTATUS v18; // ecx
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  SourceString = 0LL;
  DestinationString = 0LL;
  if ( (dwFlags & 0x400) != 0 )
  {
    if ( strlen((const char *)lpSource) >= 0x7FFF )
    {
      v17 = -1073741811;
    }
    else
    {
      RtlInitAnsiString(&DestinationString, (PCSZ)lpSource);
      v17 = RtlAnsiStringToUnicodeString(&SourceString, &DestinationString, 1u);
      if ( v17 >= 0 )
      {
        Buffer = SourceString.Buffer;
        goto LABEL_3;
      }
    }
    v18 = v17;
    goto LABEL_29;
  }
  Buffer = lpSource;
LABEL_3:
  v10 = dwFlags & 0x100;
  if ( (dwFlags & 0x100) != 0 )
  {
    Heap = (PWCH)lpBuffer;
    goto LABEL_5;
  }
  if ( nSize <= 0x7FFFFFFF )
  {
    Heap = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSize);
LABEL_5:
    if ( Heap )
    {
      v12 = Arguments;
      LOBYTE(v12) = 1;
      Length = BaseDllFormatMessage(
                 v12,
                 dwFlags,
                 Buffer,
                 dwMessageId,
                 dwLanguageId,
                 Heap,
                 nSize,
                 Arguments,
                 *(_QWORD *)&SourceString.Length);
    }
    else
    {
      BaseSetLastNTError(-1073741801);
      Length = 0;
    }
    if ( Buffer != lpSource )
      RtlFreeUnicodeString(&SourceString);
    if ( !Length )
    {
      if ( v10 )
        return Length;
LABEL_17:
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return Length;
    }
    SourceString.Length = 2 * Length;
    SourceString.MaximumLength = 2 * Length + 2;
    if ( Length >= 0x7FFF )
    {
      v14 = -1073741811;
      if ( v10 )
      {
        Heap = *(PWCH *)lpBuffer;
        *(_QWORD *)lpBuffer = 0LL;
      }
    }
    else
    {
      if ( v10 )
      {
        Heap = *(PWCH *)lpBuffer;
        SourceString.Buffer = *(PWCH *)lpBuffer;
        v14 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
        v15 = 0LL;
        if ( v14 >= 0 )
          v15 = DestinationString.Buffer;
        *(_QWORD *)lpBuffer = v15;
LABEL_15:
        if ( v14 >= 0 )
        {
          Length = DestinationString.Length;
          goto LABEL_17;
        }
        goto LABEL_34;
      }
      SourceString.Buffer = Heap;
      DestinationString.Length = 0;
      DestinationString.Buffer = lpBuffer;
      DestinationString.MaximumLength = nSize;
      v14 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
      if ( v14 != -2147483643 )
        goto LABEL_15;
      v14 = -1073741789;
    }
LABEL_34:
    BaseSetLastNTError(v14);
    Length = 0;
    goto LABEL_17;
  }
  if ( Buffer != lpSource )
    RtlFreeUnicodeString(&SourceString);
  v18 = -1073741811;
LABEL_29:
  BaseSetLastNTError(v18);
  return 0;
}
