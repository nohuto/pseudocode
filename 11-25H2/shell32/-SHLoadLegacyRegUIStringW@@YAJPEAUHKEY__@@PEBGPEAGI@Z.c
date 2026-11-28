/*
 * XREFs of ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18030D4D4
 * Callers:
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18030D62C (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18051694C (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHLoadLegacyRegUIStringW(HKEY a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = SHLoadRegUIStringW(a1, L"LocalizedString", a3, 260LL);
  if ( (int)result < 0 || !*a3 )
    return SHLoadRegUIStringW(a1, &pszStart, a3, 260LL);
  return result;
}
