/*
 * XREFs of ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180489240
 * Callers:
 *     ?EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z @ 0x180489220 (-EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801A5964 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x1801E70A0 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180309BDC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18038A46C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

__int64 __fastcall CFolderAttribTreeWalker::FoundFile(
        CFolderAttribTreeWalker *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4,
        unsigned __int64 a5)
{
  CFilePropSheetPage *v6; // rcx
  IUnknown *v10; // rcx
  CFilePropSheetPage *v11; // rcx
  int FolderContentsInfo; // edi
  struct CFolderContentsInfo *v13; // [rsp+20h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-30h] BYREF
  int v15; // [rsp+30h] [rbp-28h] BYREF

  phwnd = 0LL;
  v6 = (CFilePropSheetPage *)*((_QWORD *)this + 2);
  v15 = 0;
  if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(v6) )
    return 2147500037LL;
  v10 = *(IUnknown **)(*((_QWORD *)this + 2) + 48LL);
  if ( v10 )
    IUnknown_GetWindow(v10, &phwnd);
  if ( !phwnd )
    phwnd = GetParent(*(HWND *)(*((_QWORD *)this + 2) + 16LL));
  v11 = (CFilePropSheetPage *)*((_QWORD *)this + 2);
  FolderContentsInfo = 0;
  if ( (a4->dwFileAttributes & 0x10) != 0 )
  {
    *((_DWORD *)v11 + 24) = 0;
    *(_DWORD *)(*((_QWORD *)this + 2) + 92LL) = 0;
  }
  else
  {
    v13 = 0LL;
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v11, &v13);
    if ( FolderContentsInfo >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 2) + 96LL) = a5;
      *(_DWORD *)(*((_QWORD *)this + 2) + 92LL) = HIDWORD(a5);
      CFolderContentsInfo::Release(v13);
    }
  }
  if ( !CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
          *((CFilePropSheetPage **)this + 2),
          a2,
          phwnd,
          &v15) )
    return (unsigned int)-2147467259;
  return (unsigned int)FolderContentsInfo;
}
