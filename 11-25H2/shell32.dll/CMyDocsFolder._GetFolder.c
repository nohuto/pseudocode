/*
 * XREFs of ?_GetFolder@CMyDocsFolder@@AEAAJXZ
 * Callers:
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ
 *     ?BindToObject@CMyDocsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BindToStorage@CMyDocsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?EnumObjects@CMyDocsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetUIObjectOf@CMyDocsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?ParseDisplayName@CMyDocsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?SetNameOf@CMyDocsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMyDocsFolder::_GetFolder(CMyDocsFolder *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
    return SHWeakQueryInterface(
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
             *((_QWORD *)this + 4),
             (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
             (__int64)this + 40);
  }
  return result;
}
