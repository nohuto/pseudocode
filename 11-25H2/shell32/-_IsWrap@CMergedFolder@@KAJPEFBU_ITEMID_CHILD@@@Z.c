/*
 * XREFs of ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18006FB40
 * Callers:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800707D0 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18014C1E0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1803F5400 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1803F70F4 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_IsWrap(const struct _ITEMID_CHILD *a1)
{
  unsigned int v1; // edx

  v1 = -2147024809;
  if ( a1 && *(_WORD *)a1 >= 0x10u && *((_DWORD *)a1 + 1) == 1298625857 )
    return *((_DWORD *)a1 + 2) < 3u ? 0x80070057 : 0;
  return v1;
}
