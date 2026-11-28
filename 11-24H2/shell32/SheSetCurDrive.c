/*
 * XREFs of SheSetCurDrive @ 0x180247600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     SheChangeDirW @ 0x180247130 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180247458 (SheGetDirW.c)
 */

__int64 __fastcall SheSetCurDrive(int a1)
{
  WCHAR v3[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(v3, 0, 0x208uLL);
  if ( g_szCurDrvDirW[0] == (_WORD)a1 + 65 )
    return 0LL;
  SheGetDirW(a1 + 1, (__int64)v3);
  return SheChangeDirW(v3);
}
