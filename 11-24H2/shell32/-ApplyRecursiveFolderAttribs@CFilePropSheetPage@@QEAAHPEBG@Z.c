/*
 * XREFs of ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x1804891B4
 * Callers:
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038952C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     EncryptDirectory @ 0x18039BFC0 (EncryptDirectory.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1803E93FC (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x180489BA8 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplyRecursiveFolderAttribs(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx

  v4 = SHCoInitialize();
  v5 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, a2);
  SafeRelease<IViewSettings>((__int64 *)this + 178);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
