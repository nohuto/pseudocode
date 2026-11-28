/*
 * XREFs of ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1801A5FB0
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801A5964 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePropSheetPage::_IsBadAttributeFile(CFilePropSheetPage *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  LPCWSTR *v3; // rdi
  const WCHAR *FileNameW; // rsi

  v2 = 0;
  v3 = (LPCWSTR *)off_18060DD90;
  FileNameW = PathFindFileNameW(a2);
  while ( v2 < 0xE )
  {
    if ( !StrCmpICW(*v3, FileNameW) )
      return 1LL;
    ++v2;
    ++v3;
  }
  return 0LL;
}
