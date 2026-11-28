/*
 * XREFs of ??$?0$02@StringReference@Internal@Windows@@QEAA@AEAY02$$CBG@Z @ 0x1802AAEC4
 * Callers:
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18002ED7C (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[3])
{
  if ( WindowsCreateStringReference(L"*.", 2u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
