/*
 * XREFs of ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18016AAA0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A220 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A5EC (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A790 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803925C8 (-_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1803E8EDC (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18041CF78 (-_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x18054CA9C (-CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x1805BD8BC (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE154 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE5C4 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTGlobalAllocPolicy::Alloc(void *a1, __int64 a2, SIZE_T a3, void **a4)
{
  HGLOBAL v5; // rax

  v5 = GlobalAlloc(0x40u, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
