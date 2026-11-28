/*
 * XREFs of ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180310BFC
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180312AE8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803915F0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     EncryptDirectory @ 0x1803A39F0 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803A3AD0 (FileSystem_AddPages.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803F23EC (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F2670 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1804949B0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePropSheetPage::GetFolderContentsInfo(CFilePropSheetPage *this, struct CFolderContentsInfo **a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *((_QWORD *)this + 161);
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 648));
    *a2 = (struct CFolderContentsInfo *)*((_QWORD *)this + 161);
    return 0LL;
  }
  return result;
}
