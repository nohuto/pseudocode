/*
 * XREFs of ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18031C2D8
 * Callers:
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x18031C31C (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033DFD0 (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800BC5E4 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SHRegSetFILETIME(HKEY a1, const unsigned __int16 *a2, const WCHAR *a3, BYTE *a4)
{
  __int64 result; // rax

  result = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             a3,
             3u,
             a4,
             8u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
