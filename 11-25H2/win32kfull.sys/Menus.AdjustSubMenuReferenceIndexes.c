/*
 * XREFs of Menus::AdjustSubMenuReferenceIndexes
 * Callers:
 *     Menus::DeleteItem
 *     Menus::InsertItem
 * Callees:
 *     <none>
 */

void __fastcall Menus::AdjustSubMenuReferenceIndexes(__int64 a1, unsigned int a2, int a3)
{
  __int64 *i; // r9
  unsigned int v4; // eax

  for ( i = *(__int64 **)(a1 + 104); i; i = (__int64 *)*i )
  {
    v4 = *((_DWORD *)i + 8);
    if ( v4 >= a2 )
    {
      *((_DWORD *)i + 8) = a3 + v4;
    }
  }
}
