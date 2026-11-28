/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800D7F80
 * Callers:
 *     CLayoutFolder_CreateInstance @ 0x1800D6C70 (CLayoutFolder_CreateInstance.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D7B70 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x18042D300 (--1CLayoutDefinition@@UEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x18042D35C (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     ??1CLayoutFolderEnum@@EEAA@XZ @ 0x18042D3D4 (--1CLayoutFolderEnum@@EEAA@XZ.c)
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ @ 0x18042EB20 (-Release@CLayoutFolder@@WBA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ @ 0x18042EB30 (-Release@CLayoutFolder@@WCA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ @ 0x18042EB40 (-Release@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ @ 0x18042EB50 (-Release@CLayoutFolder@@WDA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ @ 0x18042EB60 (-Release@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ @ 0x18042EB70 (-Release@CLayoutFolder@@WEA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ @ 0x18042EB80 (-Release@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ @ 0x18042EB90 (-Release@CLayoutFolder@@WFA@EAAKXZ.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x18042F8AC (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18042D490 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CLayoutFolder::`scalar deleting destructor'(this, 1u);
  return v1;
}
