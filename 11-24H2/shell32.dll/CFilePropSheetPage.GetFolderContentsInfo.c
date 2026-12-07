/*
 * XREFs of ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z
 *     EncryptDirectory
 *     FileSystem_AddPages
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
