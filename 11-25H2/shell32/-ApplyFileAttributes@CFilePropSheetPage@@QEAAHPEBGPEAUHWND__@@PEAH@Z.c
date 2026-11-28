/*
 * XREFs of ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180390CCC
 * Callers:
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180390F5C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1803F181C (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18019F464 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::ApplyFileAttributes(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2,
        HWND a3,
        int *a4)
{
  BOOL v5; // ebx

  v5 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, a2, a3, a4);
  SafeRelease<IViewSettings>((__int64 *)this + 178);
  return v5;
}
