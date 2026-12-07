/*
 * XREFs of ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ
 * Callers:
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ
 * Callees:
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z
 *     __security_check_cookie
 */

char __fastcall CHandWritingData::_IsChineseSimplified(CHandWritingData *this)
{
  char v1; // bl
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)GetLangDBStringProperty(Bcp47GetIsoScriptCode, (const unsigned __int16 *)this, 260, String1) < 0 )
  {
    return 0;
  }
  v1 = 1;
  if ( CompareStringOrdinal(String1, -1, L"Hans", -1, 1) != 2 )
  {
    return 0;
  }
  return v1;
}
