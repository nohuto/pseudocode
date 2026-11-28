/*
 * XREFs of FailedApplyAttribsErrorDlg @ 0x1803A3A8C
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18019F464 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180391230 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall FailedApplyAttribsErrorDlg(HWND hWndParent, LPARAM a2)
{
  __int64 result; // rax

  result = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x422, hWndParent, (DLGPROC)FailedApplyAttribDlgProc, a2);
  if ( !(_DWORD)result )
    return 2LL;
  return result;
}
