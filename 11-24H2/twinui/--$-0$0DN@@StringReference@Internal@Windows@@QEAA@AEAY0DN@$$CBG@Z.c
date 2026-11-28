/*
 * XREFs of ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x18035CA60
 * Callers:
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1800C0B7C (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[61])
{
  if ( WindowsCreateStringReference(
         L"Windows.Internal.HardwareConfirmator.HardwareConfirmatorHost",
         0x3Cu,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
