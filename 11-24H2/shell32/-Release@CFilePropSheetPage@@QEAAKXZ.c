/*
 * XREFs of ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18038A3F0
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030BAC8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180389BC0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x18039B2C8 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x18039BB40 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x18039BBD0 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     CFilePropSheetPage_Create @ 0x18039BF30 (CFilePropSheetPage_Create.c)
 *     EncryptDirectory @ 0x18039BFC0 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x18039C0A0 (FileSystem_AddPages.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803E934C (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x180454C0C (--1-$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::Release(CFilePropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 340);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CFilePropSheetPage *, __int64))this)(this, 1LL);
  return v1;
}
