/*
 * XREFs of ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

__int64 __fastcall CFilePropSheetPage::s_SingleFilePrshtDlgProc(HWND a1, int a2, const char *a3, __int64 a4)
{
  HWND *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(HWND **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (HWND *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
  {
    return CFilePropSheetPage::_SingleFilePrshtDlgProc(WindowLongPtrW, a1, a2, a3, a4);
  }
  return result;
}
