/*
 * XREFs of Printjob_GetPidl @ 0x180260708
 * Callers:
 *     SHELL32_Printjob_GetPidl @ 0x180303E60 (SHELL32_Printjob_GetPidl.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall Printjob_GetPidl(__int64 a1, __int128 *a2)
{
  LPITEMIDLIST v2; // rbx
  __int128 v4; // xmm0
  int v5; // eax
  LPCITEMIDLIST pidl1; // [rsp+30h] [rbp-30h] BYREF
  ITEMIDLIST pidl2[8]; // [rsp+38h] [rbp-28h] BYREF

  v2 = 0LL;
  pidl1 = 0LL;
  if ( (int)ParsePrinterNameEx(a1, &pidl1, 1LL, 0LL, 0) >= 0 )
  {
    v4 = 0LL;
    memset(pidl2, 0, sizeof(pidl2));
    pidl2[0].mkid.cb = 22;
    if ( a2 )
    {
      v4 = *a2;
      v5 = *((_DWORD *)a2 + 4);
    }
    else
    {
      v5 = 0;
    }
    *(_DWORD *)&pidl2[6].mkid.cb = v5;
    *(_OWORD *)pidl2[0].mkid.abID = v4;
    *(USHORT *)((char *)&pidl2[7].mkid.cb + 1) = 0;
    v2 = ILCombine(pidl1, pidl2);
    ILFree((LPITEMIDLIST)pidl1);
  }
  return v2;
}
