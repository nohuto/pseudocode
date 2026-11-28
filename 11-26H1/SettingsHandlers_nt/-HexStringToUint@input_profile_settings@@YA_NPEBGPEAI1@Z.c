/*
 * XREFs of ?HexStringToUint@input_profile_settings@@YA_NPEBGPEAI1@Z @ 0x180263698
 * Callers:
 *     ?ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z @ 0x180263B9C (-ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z.c)
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x180263E68 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall input_profile_settings::HexStringToUint(
        input_profile_settings *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  bool v6; // r10
  unsigned int v7; // r9d
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edx
  bool result; // al

  v6 = 0;
  v7 = 0;
  if ( *(_WORD *)this != 48 || (v8 = 2, ((*((_WORD *)this + 1) - 88) & 0xFFDF) != 0) )
    v8 = 0;
  while ( 1 )
  {
    v9 = v7;
    v10 = *((unsigned __int16 *)this + v8);
    if ( !(_WORD)v10 )
      break;
    if ( (unsigned __int16)(v10 - 48) > 9u )
    {
      if ( (unsigned __int16)(v10 - 65) > 5u )
      {
        if ( (unsigned __int16)(v10 - 97) > 5u )
          break;
        v11 = v10 - 87;
      }
      else
      {
        v11 = v10 - 55;
      }
    }
    else
    {
      v11 = v10 - 48;
    }
    v12 = 16 * v7 + v11;
    if ( v7 >= v12 )
    {
      if ( v7 > v12 )
      {
        v7 = 0;
        v6 = 0;
        break;
      }
    }
    else
    {
      v6 = 1;
    }
    ++v8;
    v7 = v12;
    if ( v9 >= v12 )
      v7 = v9;
  }
  result = v6;
  *(_DWORD *)a2 = v8;
  *a3 = v7;
  return result;
}
