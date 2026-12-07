/*
 * XREFs of RtlDuplicateUnicodeString
 * Callers:
 *     RtlpTpIoDllProcessUnloads
 * Callees:
 *     memmove
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 */

NTSTATUS RtlDuplicateUnicodeString(ULONG Flags, PCUNICODE_STRING StringIn, PUNICODE_STRING StringOut)
{
  char v5; // r15
  unsigned __int16 Length; // di
  wchar_t *v7; // rsi
  NTSTATUS result; // eax
  unsigned __int16 MaximumLength; // cx
  unsigned __int16 v10; // bx
  wchar_t *Atom; // rax

  v5 = Flags;
  Length = 0;
  v7 = 0LL;
  if ( (Flags & 0xFFFFFFFC) != 0 || !StringOut || (Flags & 2) != 0 && (Flags & 1) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = 0;
  if ( StringIn )
  {
    if ( (StringIn->Length & 1) != 0
      || (MaximumLength = StringIn->MaximumLength, (MaximumLength & 1) != 0)
      || StringIn->Length > MaximumLength
      || MaximumLength == 0xFFFF
      || !StringIn->Buffer && (StringIn->Length || MaximumLength) )
    {
      result = STATUS_INVALID_PARAMETER;
    }
  }
  if ( result >= 0 )
  {
    if ( StringIn )
    {
      Length = StringIn->Length;
    }
    if ( (v5 & 1) == 0 || Length != 0xFFFE )
    {
      if ( (v5 & 1) != 0 )
      {
        v10 = Length + 2;
      }
      else
      {
        v10 = Length;
      }
      if ( (v5 & 2) == 0 && !Length )
      {
        v10 = 0;
      }
      if ( v10 )
      {
        Atom = (wchar_t *)RtlpAllocateAtom(v10);
        v7 = Atom;
        if ( !Atom )
        {
          return STATUS_NO_MEMORY;
        }
        if ( Length )
        {
          memmove(Atom, StringIn->Buffer, Length);
        }
        if ( (v5 & 1) != 0 )
        {
          v7[(unsigned __int64)Length >> 1] = 0;
        }
      }
      StringOut->MaximumLength = v10;
      StringOut->Length = Length;
      StringOut->Buffer = v7;
      return 0;
    }
    return STATUS_NAME_TOO_LONG;
  }
  return result;
}
