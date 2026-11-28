/*
 * XREFs of ?SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z @ 0x1804F6E14
 * Callers:
 *     ?_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804F75C0 (-_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall SHPropertyBag_ReadIcon(
        struct IPropertyBag *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6)
{
  int Str; // ebx
  int v9; // r10d
  PWSTR v10; // rax
  WCHAR pszStart[2088]; // [rsp+20h] [rbp-1078h] BYREF

  Str = -2147024809;
  if ( a3 < 5 )
  {
    Str = StringCchCopyW((char *)pszStart, 2084LL, (char *)off_180659FC0[a3]);
    if ( Str >= 0 )
    {
      if ( v9 )
      {
        v10 = StrChrW(pszStart, 0x3Au);
        if ( v10 )
          *v10 = 59;
      }
      Str = PSPropertyBag_ReadStr(a1, pszStart, a4, 260);
      if ( Str >= 0 )
        *a6 = PathParseIconLocationW(a4);
    }
  }
  return (unsigned int)Str;
}
