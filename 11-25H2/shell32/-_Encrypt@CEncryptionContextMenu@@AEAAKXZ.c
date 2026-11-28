/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803F23EC
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z @ 0x1803F1960 (-EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18016AC84 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x180310BFC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180390DAC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180391E9C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1803F181C (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803F196C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803F1C7C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this, __int64 a2, __int64 a3)
{
  unsigned int inited; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  CFilePropSheetPage *v7; // rcx
  CFolderContentsInfo *v8; // rsi
  CEncryptFilePropSheetPage *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct CFolderContentsInfo *v13[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_Encrypt_EncryptThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( (unsigned int)CFilePropSheetPage::InitCommonPrsht(*((CFilePropSheetPage **)this + 10)) )
  {
    v5 = 0;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 14) == 1 )
  {
    inited = CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  else
  {
    v5 = 1;
    if ( *((_DWORD *)this + 14) <= 1u )
      goto LABEL_9;
    inited = CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  v5 = inited;
LABEL_9:
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 10);
    if ( *((_DWORD *)this + 18) )
    {
      *(_DWORD *)(v6 + 1348) = 0;
      *(_DWORD *)(*((_QWORD *)this + 10) + 1352LL) = 1;
    }
    else
    {
      *(_DWORD *)(v6 + 1352) = 0;
    }
    if ( !*(_DWORD *)(*((_QWORD *)this + 10) + 1300LL)
      || *((_DWORD *)this + 14) <= 1u && PathIsDirectoryEmptyW((LPCWSTR)this + 52)
      || (v5 = SHFusionDialogBoxParam(
                 g_hinst,
                 (LPCWSTR)0x420,
                 *((HWND *)this + 8),
                 (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                 *((_QWORD *)this + 10))) != 0 )
    {
      v7 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
      v13[0] = 0LL;
      if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v7, v13) >= 0 )
      {
        v8 = v13[0];
        if ( *((_DWORD *)v13[0] + 164)
          || (v9 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v9 + 324)) )
        {
          CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
        }
        else
        {
          CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v9, *((HWND *)this + 8));
        }
        CFolderContentsInfo::Release(v8);
      }
    }
  }
LABEL_24:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      &ShellTask_Encrypt_EncryptThread_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return v5;
}
