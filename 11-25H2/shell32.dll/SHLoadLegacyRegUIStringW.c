/*
 * XREFs of ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z
 * Callers:
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SHLoadLegacyRegUIStringW(__int64 a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = SHLoadRegUIStringW(a1, (__int64)L"LocalizedString", (__int64)a3, 260LL);
  if ( (int)result < 0 || !*a3 )
  {
    return SHLoadRegUIStringW(a1, (__int64)&pszStart, (__int64)a3, 260LL);
  }
  return result;
}
