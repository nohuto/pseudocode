/*
 * XREFs of ?ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z @ 0x18055878C
 * Callers:
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180553F54 (IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805EB3DC (IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall ReadSystemDataRegistryDWORDForUser(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  int DWORD; // ebx
  __int64 v6; // rdx
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a4 = 0;
  DWORD = StringCchPrintfW(
            v8,
            260LL,
            L"%s\\%s\\%s\\%s",
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
            a1,
            L"AnyoneRead",
            L"AppDefaults");
  if ( DWORD < 0 )
  {
    v6 = 1950LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, v8, L"HashVersion", a4);
  if ( DWORD < 0 )
  {
    v6 = 1951LL;
    goto LABEL_3;
  }
  return 0LL;
}
