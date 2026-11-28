/*
 * XREFs of ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180186410
 * Callers:
 *     <none>
 * Callees:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180186498 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_SingleFilePrshtDlgProc(
        HWND a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  CFilePropSheetPage *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(CFilePropSheetPage **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (CFilePropSheetPage *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CFilePropSheetPage::_SingleFilePrshtDlgProc(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
