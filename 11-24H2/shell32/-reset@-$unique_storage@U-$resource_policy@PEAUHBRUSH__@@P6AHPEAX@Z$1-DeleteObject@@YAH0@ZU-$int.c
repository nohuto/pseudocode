/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBRUSH__@@@Z @ 0x1801D0524
 * Callers:
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B3B60 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802B460C (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B6DD0 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x1803FD460 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x180441A50 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x180442924 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v4; // rsi
  DWORD LastError; // ebx

  v4 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteObject(v4);
    SetLastError(LastError);
  }
  *a1 = a2;
}
