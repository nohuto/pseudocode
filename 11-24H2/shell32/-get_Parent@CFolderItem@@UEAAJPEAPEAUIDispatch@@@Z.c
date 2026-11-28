/*
 * XREFs of ?get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805501E0
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553200 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

HRESULT __fastcall CFolderItem::get_Parent(CFolderItem *this, struct IDispatch **a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return -2147418113;
  result = QISearch(*((void **)this + 11), &stru_1806128C0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  if ( result >= 0 )
  {
    if ( *((_DWORD *)this + 6) )
      return MakeSafeForScripting(a2);
  }
  return result;
}
