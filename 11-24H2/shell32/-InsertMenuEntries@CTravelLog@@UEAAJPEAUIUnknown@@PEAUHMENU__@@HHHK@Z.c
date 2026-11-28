/*
 * XREFs of ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z @ 0x180432690
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180025828 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 */

__int64 __fastcall CTravelLog::InsertMenuEntries(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        UINT a4,
        int a5,
        int a6,
        char a7)
{
  return CTravelLog::_PopulateTravelLogUI(this, a2, a3, 0LL, a4, a5, a6, a7);
}
