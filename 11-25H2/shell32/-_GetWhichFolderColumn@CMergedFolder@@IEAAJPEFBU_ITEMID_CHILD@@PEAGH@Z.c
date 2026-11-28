/*
 * XREFs of ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1803F6830
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800201C0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1800BF3D4 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18014C1E0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x1803F3E48 (-GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetWhichFolderColumn(CMergedFolder *this, const struct _ITEMID_CHILD *a2, char *a3)
{
  __int64 result; // rax
  CMergedFldrNamespace *v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  result = CMergedFolder::_NamespaceForItem(this, a2, 6144, 6144, 0LL, 0LL, &v5, 0);
  if ( (int)result >= 0 )
    return CMergedFldrNamespace::GetLocation(v5, a3);
  return result;
}
