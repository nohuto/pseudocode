/*
 * XREFs of ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180391E9C
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180312AE8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x180390BA8 (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803915F0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803A3810 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 *     EncryptDirectory @ 0x1803A39F0 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803A3AD0 (FileSystem_AddPages.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803F23EC (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F2670 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1CFolderSizeTreeWalkerCB@@UEAA@XZ @ 0x180494614 (--1CFolderSizeTreeWalkerCB@@UEAA@XZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1804949B0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderContentsInfo@@AEAA@XZ @ 0x180390C58 (--1CFolderContentsInfo@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderContentsInfo::Release(CFolderContentsInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 162);
  if ( !v2 && this )
  {
    CFolderContentsInfo::~CFolderContentsInfo((HGLOBAL *)this);
    operator delete(this, (const struct std::nothrow_t *)0x2A0);
  }
  return v2;
}
