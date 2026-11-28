/*
 * XREFs of ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1803E93FC
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803E9FCC (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18038929C (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x1804891B4 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x180489CB4 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x180489D78 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(CEncryptFilePropSheetPage *this, HWND a2)
{
  const WCHAR *v4; // rdi
  const unsigned __int16 *v5; // rdx
  unsigned int v6; // esi
  const WCHAR *v7; // rdi
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  __int64 v10; // xmm1_8
  int v12; // [rsp+20h] [rbp-18h] BYREF

  v12 = 0;
  if ( *((_DWORD *)this + 324) )
  {
    CFilePropSheetPage::_CreateAttributeProgressDlg(this);
    v7 = &pszStart;
    v8 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v6 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, v8);
    if ( *((_QWORD *)this + 3) )
      v7 = (const WCHAR *)*((_QWORD *)this + 3);
    SHChangeNotify(4096, 5u, v7, 0LL);
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  }
  else
  {
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v5 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v6 = CFilePropSheetPage::ApplyFileAttributes(this, v5, a2, &v12);
    if ( v12 )
    {
      if ( *((_QWORD *)this + 3) )
        v4 = (const WCHAR *)*((_QWORD *)this + 3);
      SHChangeNotify(0x2000, 5u, v4, 0LL);
    }
  }
  if ( v6 )
  {
    v9 = *((_DWORD *)this + 339);
    v10 = *(_QWORD *)((char *)this + 1348);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *((_QWORD *)this + 165) = v10;
    *((_DWORD *)this + 332) = v9;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v6;
}
