/*
 * XREFs of ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18054FE0C (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x1805516E4 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553200 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

int __fastcall CFolderItem::get_GetFolder(CFolderItem *this, struct IDispatch **a2)
{
  int result; // eax

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return -2147418113;
  result = CFolderItem::_SecurityCheck(this);
  if ( result >= 0 )
  {
    result = CFolder_Create(
               0LL,
               *((const struct _ITEMIDLIST_RELATIVE **)this + 12),
               *(struct IShellFolder **)(*((_QWORD *)this + 11) + 104LL),
               &GUID_00020400_0000_0000_c000_000000000046,
               (void **)a2);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 6) )
        return MakeSafeForScripting(a2);
    }
  }
  return result;
}
