/*
 * XREFs of ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18030F868
 * Callers:
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x18030FAD4 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     CDrives_AddPages @ 0x180313C20 (CDrives_AddPages.c)
 * Callees:
 *     CreatePropertySheetPageW @ 0x1801D038C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18058BF90 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrives_AddPage(
        const struct _PROPSHEETPAGEW *a1,
        __int64 (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  HPROPSHEETPAGE PropertySheetPageW; // rax
  struct _PSP *v6; // rdi
  unsigned int v7; // ebx

  PropertySheetPageW = CreatePropertySheetPageW(a1);
  v6 = PropertySheetPageW;
  if ( PropertySheetPageW )
  {
    v7 = a2(PropertySheetPageW, a3);
    if ( !v7 )
      DestroyPropertySheetPage(v6);
  }
  else
  {
    return 0;
  }
  return v7;
}
