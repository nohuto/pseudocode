/*
 * XREFs of CFilePropSheetPage_Create @ 0x18039BF30
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030BAC8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     EncryptDirectory @ 0x18039BFC0 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x18039C0A0 (FileSystem_AddPages.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804552A0 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CFilePropSheetPage@@QEAA@XZ @ 0x1803890E4 (--0CFilePropSheetPage@@QEAA@XZ.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18038A3F0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPage_Create(CFilePropSheetPage **a1)
{
  unsigned int v2; // ebx
  CFilePropSheetPage *v3; // rax
  CFilePropSheetPage *v4; // rdi
  _QWORD *v5; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CFilePropSheetPage *)operator new(0x5C0uLL);
  if ( v3 )
  {
    v4 = CFilePropSheetPage::CFilePropSheetPage(v3);
    if ( v4 )
    {
      v5 = operator new(0x2A0uLL);
      if ( v5 )
      {
        v5[5] = 0LL;
        *((_DWORD *)v5 + 162) = 1;
        v2 = 0;
        *((_QWORD *)v4 + 161) = v5;
        *a1 = v4;
      }
      else
      {
        *((_QWORD *)v4 + 161) = 0LL;
        CFilePropSheetPage::Release(v4);
      }
    }
  }
  return v2;
}
