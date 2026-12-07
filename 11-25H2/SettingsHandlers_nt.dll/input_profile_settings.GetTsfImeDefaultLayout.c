/*
 * XREFs of ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z
 * Callees:
 *     ?IsCJKLangId@input_profile_settings@@YA_NG@Z
 */

__int64 __fastcall input_profile_settings::GetTsfImeDefaultLayout(input_profile_settings *this)
{
  bool v1; // zf
  unsigned __int16 v2; // cx
  __int64 result; // rax

  v1 = input_profile_settings::IsCJKLangId(this) == 0;
  result = v2;
  if ( v1 )
  {
    return 1033LL;
  }
  return result;
}
