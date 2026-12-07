/*
 * XREFs of OpenGroup
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall OpenGroup(PCWSTR pszPath)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = ILCreateFromPathW(pszPath);
  if ( pExecInfo.lpIDList )
  {
    ShellExecuteExW(&pExecInfo);
    ILFree((LPITEMIDLIST)pExecInfo.lpIDList);
  }
}
