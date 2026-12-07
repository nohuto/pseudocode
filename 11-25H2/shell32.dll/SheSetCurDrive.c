/*
 * XREFs of SheSetCurDrive
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SheChangeDirW
 *     SheGetDirW
 */

__int64 __fastcall SheSetCurDrive(int a1)
{
  WCHAR v3[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(v3, 0, 0x208uLL);
  if ( g_szCurDrvDirW[0] == (_WORD)a1 + 65 )
  {
    return 0LL;
  }
  SheGetDirW(a1 + 1, (__int64)v3);
  return SheChangeDirW(v3);
}
