/*
 * XREFs of ??$?0$0BO@@StringReference@Internal@Windows@@QEAA@AEAY0BO@$$CBG@Z @ 0x180105A2C
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18006C1B8 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[30])
{
  if ( WindowsCreateStringReference(L"Windows.Storage.StorageFolder", 0x1Du, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
