/*
 * XREFs of CreatePropertySheetPageW @ 0x1801D600C
 * Callers:
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18024EFF0 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x180255984 (-_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802C4780 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180308848 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1803088A4 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     FileSystem_AddPages @ 0x18039C0A0 (FileSystem_AddPages.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803E3A6C (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180408DC0 (-AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180408EA0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     AddLinkPage @ 0x18048C7F0 (AddLinkPage.c)
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x1804A608C (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804D4B70 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1805071B0 (-AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1805183B0 (-AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HPROPSHEETPAGE __stdcall CreatePropertySheetPageW(LPCPROPSHEETPAGEW constPropSheetPagePointer)
{
  struct _PSP *v2; // rdi
  __int64 (__fastcall *v3)(LPCPROPSHEETPAGEW); // rax
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v3 = (__int64 (__fastcall *)(LPCPROPSHEETPAGEW))qword_1807429C0;
  if ( qword_1807429C0 == -1 )
  {
    GetProcFromComCtl32(&qword_1807429C0, "CreatePropertySheetPageW");
    v3 = (__int64 (__fastcall *)(LPCPROPSHEETPAGEW))qword_1807429C0;
  }
  if ( v3 )
  {
    if ( constPropSheetPagePointer->dwSize > 0x58 )
    {
      constPropSheetPagePointer->dwFlags |= 0x4000u;
      constPropSheetPagePointer->hActCtx = g_hActCtx;
      v3 = (__int64 (__fastcall *)(LPCPROPSHEETPAGEW))qword_1807429C0;
    }
    v2 = (struct _PSP *)v3(constPropSheetPagePointer);
  }
  SHDeactivateContext(ulCookie);
  return v2;
}
