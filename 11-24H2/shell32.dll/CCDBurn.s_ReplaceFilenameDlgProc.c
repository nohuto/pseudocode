/*
 * XREFs of ?s_ReplaceFilenameDlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::s_ReplaceFilenameDlgProc(HWND hDlg, int a2, __int16 a3, const WCHAR *a4)
{
  HWND v4; // rbx
  int v5; // edx
  INT_PTR v7; // rdx
  UINT v8; // eax

  v4 = hDlg;
  v5 = a2 - 272;
  if ( !v5 )
  {
    if ( a4 )
    {
      SetDlgItemTextW(hDlg, 1142, a4);
    }
    return 1LL;
  }
  if ( v5 != 1 )
  {
    return 0LL;
  }
  if ( a3 == 6 )
  {
    v8 = IsDlgButtonChecked(hDlg, 1141);
    hDlg = v4;
    v7 = 1141LL;
    if ( v8 != 1 )
    {
      v7 = 6LL;
    }
    goto LABEL_9;
  }
  if ( a3 == 7 )
  {
    v7 = 7LL;
LABEL_9:
    EndDialog(hDlg, v7);
  }
  return 1LL;
}
