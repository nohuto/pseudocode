/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x1805D7DF8
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1805DE6DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall GetShouldToastUserAboutAppReset(
        const unsigned __int16 *a1,
        LPCWCH lpString1,
        const unsigned __int16 *a3,
        bool *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  LSTATUS DWORD; // eax
  unsigned int v11[4]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  *a4 = 1;
  if ( lpString1 && *lpString1 && CompareStringOrdinal(lpString1, -1, a3, -1, 1) != 2 )
  {
    v7 = StringCchPrintfW(v12, 260LL, L"%s_%s", lpString1, a1);
    if ( v7 < 0 )
    {
      v8 = 708LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    v11[0] = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
              v12,
              v11);
    v7 = DWORD;
    if ( DWORD != -2147024894 )
    {
      if ( DWORD < 0 )
      {
        v8 = 718LL;
        goto LABEL_6;
      }
      *a4 = v11[0] != 1;
    }
  }
  else
  {
    *a4 = 0;
  }
  return 0LL;
}
