/*
 * XREFs of BaseValidateNetbiosName @ 0x180192478
 * Callers:
 *     BaseSetNetbiosName @ 0x1801921C4 (BaseSetNetbiosName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BaseValidateNetbiosName(wchar_t *String)
{
  unsigned int v2; // edi
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp+10h] BYREF

  BytesInMultiByteString = 0;
  v2 = wcslen(String);
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, String, 2 * v2) >= 0
    && BytesInMultiByteString - 1 <= 0xE
    && wcscspn(String, asc_1802EC920) >= v2
    && *String != 32
    && String[v2 - 1] != 32 )
  {
    return 1LL;
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
