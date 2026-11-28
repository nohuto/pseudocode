/*
 * XREFs of ?ValidateHotKey@input_profile_settings@@YAKK@Z @ 0x180264528
 * Callers:
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x180263E68 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 *     ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z @ 0x18026458C (--0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall input_profile_settings::ValidateHotKey(input_profile_settings *this)
{
  if ( (_DWORD)this )
  {
    if ( (WORD1(this) & 0xC007) == WORD1(this)
      && ((unsigned __int16)((_WORD)this - 48) <= 9u || (unsigned __int16)((_WORD)this - 65) <= 0x19u) )
    {
      if ( (WORD1(this) & 0xC000) == 0xC000 )
        LODWORD(this) = (unsigned __int16)this | ((WORD1(this) & 0x3FFF) << 16);
    }
    else
    {
      LODWORD(this) = 0;
    }
  }
  return (unsigned int)this;
}
