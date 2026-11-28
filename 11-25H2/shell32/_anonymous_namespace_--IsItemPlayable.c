/*
 * XREFs of _anonymous_namespace_::IsItemPlayable @ 0x1802A8800
 * Callers:
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802A4470 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x1802ABB74 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsItemPlayable(__int64 a1, int a2, int a3)
{
  char v3; // cl
  int v4; // eax
  int v5; // edx
  int v6; // edx

  v3 = 1;
  v4 = 2;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 0;
      v4 = 4;
    }
  }
  else
  {
    v4 = 1;
  }
  if ( (v4 & a3) == 0 )
    return 0;
  return v3;
}
