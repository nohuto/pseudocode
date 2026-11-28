/*
 * XREFs of ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z @ 0x18042DA10
 * Callers:
 *     ?GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x18042DA50 (-GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18042DAA0 (-GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18013A7EC (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetClassID(CLayoutFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    *a2 = *(struct _GUID *)((char *)this + 648);
  return result;
}
