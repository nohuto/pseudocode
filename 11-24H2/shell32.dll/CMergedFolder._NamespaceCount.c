/*
 * XREFs of ?_NamespaceCount@CMergedFolder@@IEBAHXZ
 * Callers:
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ
 *     ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z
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
  {
    return *v1;
  }
  return result;
}
