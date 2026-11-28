/*
 * XREFs of CreatePerUserProtocolIdentifier @ 0x18036EF28
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18036D39C (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FE8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180196128 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CreatePerUserProtocolIdentifier(unsigned __int16 *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  unsigned __int16 v5[8]; // [rsp+20h] [rbp-228h] BYREF
  __int128 v6; // [rsp+30h] [rbp-218h]
  int v7; // [rsp+40h] [rbp-208h]
  _BYTE v8[492]; // [rsp+44h] [rbp-204h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *(_OWORD *)v5 = *(_OWORD *)L"Software\\Classes\\";
  v6 = *(_OWORD *)L"\\Classes\\";
  v7 = *(_DWORD *)L"\\";
  memset_0(v8, 0, 0x1E4uLL);
  v2 = StringCchCatW(v5, 260LL, a1);
  if ( v2 < 0 )
  {
    v3 = 277LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SHRegSetString(HKEY_CURRENT_USER, (const WCHAR *)v5, (const WCHAR *)L"URL Protocol", (BYTE *)&pszDefault);
  if ( v2 < 0 )
  {
    v3 = 278LL;
    goto LABEL_3;
  }
  return 0LL;
}
