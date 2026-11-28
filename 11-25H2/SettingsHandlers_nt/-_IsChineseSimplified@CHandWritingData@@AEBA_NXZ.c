/*
 * XREFs of ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x18015B9F4
 * Callers:
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x18015B7C4 (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029E100 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

char __fastcall CHandWritingData::_IsChineseSimplified(CHandWritingData *this)
{
  char v1; // bl
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( GetLangDBStringProperty(Bcp47GetIsoScriptCode, (const unsigned __int16 *)this, 260, (unsigned __int16 *)String1) < 0 )
    return 0;
  v1 = 1;
  if ( CompareStringOrdinal(String1, -1, L"Hans", -1, 1) != 2 )
    return 0;
  return v1;
}
