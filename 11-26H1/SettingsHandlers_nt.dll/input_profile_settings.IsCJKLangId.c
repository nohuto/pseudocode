/*
 * XREFs of ?IsCJKLangId@input_profile_settings@@YA_NG@Z
 * Callers:
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z
 *     ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z
 * Callees:
 *     <none>
 */

char __fastcall input_profile_settings::IsCJKLangId(input_profile_settings *this)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned __int16)((_WORD)this - 1041) > 1u && (_WORD)this != 1028 )
  {
    return (_WORD)this == 2052;
  }
  return v1;
}
