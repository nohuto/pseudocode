/*
 * XREFs of ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1805DCC58
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180163E14 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocHandler::s_GetPromptCountAndKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        HKEY *a4,
        unsigned __int16 *a5)
{
  int v7; // ebx
  LSTATUS v8; // eax
  bool v9; // sf
  unsigned int v10; // eax
  HKEY phkResult; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  v7 = StringCchPrintfW(a5, 260LL, L"%s_%s", a1, a2);
  if ( v7 >= 0 )
  {
    phkResult = 0LL;
    v8 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
           0,
           0LL,
           0,
           3u,
           0LL,
           &phkResult,
           0LL);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
    {
      v13 = 0;
      v9 = SHRegGetDWORD(phkResult, 0LL, a5, &v13) < 0;
      v10 = 1;
      if ( !v9 )
        v10 = v13;
      *a3 = v10;
      *a4 = phkResult;
    }
  }
  return (unsigned int)v7;
}
