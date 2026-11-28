/*
 * XREFs of ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1803B4E3C
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1803B4D7C (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1803B502C (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_NormalizePath(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  DWORD v4; // ebx
  DWORD v5; // eax
  CControlPanelFolder *v6; // rcx
  DWORD LastError; // ecx
  DWORD ShortPathNameW; // eax
  WCHAR Dst[528]; // [rsp+20h] [rbp-438h] BYREF

  v4 = 0;
  *a3 = 0;
  v5 = ExpandEnvironmentStringsW(a2, Dst, 0x20Bu);
  if ( v5 )
  {
    if ( v5 <= 0x20B )
    {
      CControlPanelFolder::_TrimSpaces(v6, Dst);
      ShortPathNameW = GetShortPathNameW(Dst, a3, 0x20Bu);
      if ( ShortPathNameW )
      {
        if ( ShortPathNameW > 0x20B )
          return 122;
        return v4;
      }
      else
      {
        LastError = GetLastError();
        if ( ((LastError - 2) & 0xFFFFFFFC) == 0 && LastError != 4 )
          return (unsigned __int16)StringCchCopyW((char *)a3, 523LL, (char *)Dst);
      }
    }
    else
    {
      return 122;
    }
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}
