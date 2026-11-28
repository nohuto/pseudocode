/*
 * XREFs of ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180507300
 * Callers:
 *     <none>
 * Callees:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050801C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CBackPropSheetPage::BackgroundDlgProc(HWND wParam, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  CBackPropSheetPage *v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(wParam, 16);
  v9 = (CBackPropSheetPage *)WindowLongPtrW;
  if ( a2 == 272 )
  {
    if ( a4 )
    {
      SetWindowLongPtrW(wParam, 16, *(_QWORD *)(a4 + 48));
      v9 = *(CBackPropSheetPage **)(a4 + 48);
    }
LABEL_4:
    if ( v9 )
      return CBackPropSheetPage::_BackgroundDlgProc(v9, wParam, a2, a3, a4);
    return DefWindowProcW(wParam, a2, a3, a4);
  }
  if ( a2 != 2 )
    goto LABEL_4;
  if ( WindowLongPtrW )
  {
    if ( *(_DWORD *)(WindowLongPtrW + 5544) )
    {
      *(_DWORD *)(WindowLongPtrW + 5544) = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      SHUpdateRecycleBinIconEx(1);
    }
    return CBackPropSheetPage::_BackgroundDlgProc(v9, wParam, a2, a3, a4);
  }
  return DefWindowProcW(wParam, a2, a3, a4);
}
