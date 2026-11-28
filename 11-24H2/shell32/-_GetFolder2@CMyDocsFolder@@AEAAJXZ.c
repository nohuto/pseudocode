/*
 * XREFs of ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x1803AE078
 * Callers:
 *     ?EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x1803AD720 (-EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z.c)
 *     ?GetDefaultColumn@CMyDocsFolder@@UEAAJKPEAK0@Z @ 0x1803AD8D0 (-GetDefaultColumn@CMyDocsFolder@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z @ 0x1803AD930 (-GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1803AD990 (-GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803AD9E0 (-GetDetailsEx@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803ADA50 (-GetDetailsOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803ADC60 (-MapColumnToSCID@CMyDocsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18022D544 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::_GetFolder2(CMyDocsFolder *this)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 6) )
    return 0LL;
  result = CMyDocsFolder::_GetFolder(this);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
             *((_QWORD *)this + 4),
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1);
  return result;
}
