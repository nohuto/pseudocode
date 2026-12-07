/*
 * XREFs of ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ
 * Callers:
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr(ITEMIDLIST **this)
{
  ITEMIDLIST *v2; // rcx

  v2 = *this;
  *this = 0LL;
  ILFree(v2);
}
