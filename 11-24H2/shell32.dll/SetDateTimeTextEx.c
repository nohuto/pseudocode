/*
 * XREFs of SetDateTimeTextEx
 * Callers:
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 * Callees:
 *     __security_check_cookie
 */

int __fastcall SetDateTimeTextEx(HWND hDlg, int nIDDlgItem, FILETIME *pft, DWORD a4)
{
  int result; // eax
  DWORD pdwFlags[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR pszBuf[64]; // [rsp+30h] [rbp-A8h] BYREF

  pdwFlags[0] = a4;
  result = IsNullTime((__int64)pft);
  if ( !result )
  {
    SHFormatDateTimeW(pft, pdwFlags, pszBuf, 0x40u);
    return SetDlgItemTextW(hDlg, nIDDlgItem, pszBuf);
  }
  return result;
}
