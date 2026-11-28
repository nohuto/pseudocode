/*
 * XREFs of ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x1800BFDD8
 * Callers:
 *     ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z @ 0x1800BF300 (-EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z.c)
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x1800BF340 (-QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800BF9A0 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803F3FE0 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1803F6D18 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_NamespaceCount(CMergedFolder *this)
{
  unsigned int *v1; // rdx
  __int64 result; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 12);
  result = 0LL;
  if ( v1 )
    return *v1;
  return result;
}
