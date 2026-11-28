/*
 * XREFs of VerLanguageNameA @ 0x180134130
 * Callers:
 *     <none>
 * Callees:
 *     VerLanguageNameW @ 0x180091410 (VerLanguageNameW.c)
 *     SafeMultToUShort @ 0x180133C6C (SafeMultToUShort.c)
 */

DWORD __stdcall VerLanguageNameA(DWORD wLang, LPSTR szLang, DWORD cchLang)
{
  WCHAR *Heap; // rax
  DWORD v7; // eax
  __int64 v8; // rdx
  DWORD Length; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  if ( !cchLang )
    return 0;
  if ( !szLang )
    return 0;
  if ( (int)SafeMultToUShort(cchLang, (__int64)szLang, (__int16 *)&UnicodeString.MaximumLength) < 0 )
    return 0;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * cchLang);
  UnicodeString.Buffer = Heap;
  if ( !Heap )
    return 0;
  v7 = VerLanguageNameW(wLang, Heap, cchLang);
  if ( (int)SafeMultToUShort(v7, v8, (__int16 *)&UnicodeString) < 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    return 0;
  }
  DestinationString.Buffer = szLang;
  DestinationString.MaximumLength = cchLang;
  DestinationString.Length = cchLang;
  RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0);
  Length = DestinationString.Length;
  RtlFreeUnicodeString(&UnicodeString);
  return Length;
}
