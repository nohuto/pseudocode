/*
 * XREFs of ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x180230E4C
 * Callers:
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z @ 0x18014C0E0 (-GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18014C1E0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801AAD90 (-MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_IsOurColumn(CMergedFolder *this, unsigned int a2)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 26) == -1 )
    return 0LL;
  if ( a2 < *((_DWORD *)this + 26) )
    return 0LL;
  result = 1LL;
  if ( a2 != *((_DWORD *)this + 26) )
    return 0LL;
  return result;
}
