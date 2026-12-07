/*
 * XREFs of ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ
 * Callers:
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z
 * Callees:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     memcmp_0
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall CFilePropSheetPage::_ApplyMultipleThreadProc(CFilePropSheetPage *this)
{
  HWND v2; // r8

  if ( memcmp_0((char *)this + 1304, (char *)this + 1332, 0x1CuLL) )
  {
    if ( *((_DWORD *)this + 325) )
    {
      v2 = (HWND)*((_QWORD *)this + 2);
      if ( !v2 )
      {
        v2 = (HWND)*((_QWORD *)this + 171);
      }
      if ( !(unsigned int)SHFusionDialogBoxParam(
                            g_hinst,
                            (LPCWSTR)0x420,
                            v2,
                            (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                            (LPARAM)this) )
      {
        goto LABEL_7;
      }
    }
    if ( CFilePropSheetPage::ApplyMultipleFileAttributes(this) )
    {
      CFilePropSheetPage::_UpdateSizeField(this, 0LL);
    }
    else
    {
LABEL_7:
      SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
    }
  }
  SetEvent(*((HANDLE *)this + 172));
  return 1LL;
}
