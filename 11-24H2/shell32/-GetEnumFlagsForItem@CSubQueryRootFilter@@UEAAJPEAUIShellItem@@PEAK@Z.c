/*
 * XREFs of ?GetEnumFlagsForItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@PEAK@Z @ 0x180427E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSubQueryRootFilter::GetEnumFlagsForItem(
        CSubQueryRootFilter *this,
        struct IShellItem *a2,
        unsigned int *a3)
{
  *a3 = *((_DWORD *)this + 3);
  return 0LL;
}
