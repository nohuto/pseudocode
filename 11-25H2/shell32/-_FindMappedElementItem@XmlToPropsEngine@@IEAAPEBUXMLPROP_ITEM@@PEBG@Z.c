/*
 * XREFs of ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x18049DBE4
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18049E3D0 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

const struct XMLPROP_ITEM *__fastcall XmlToPropsEngine::_FindMappedElementItem(
        XmlToPropsEngine *this,
        const unsigned __int16 *a2)
{
  __int64 *i; // rbx
  PCWSTR *v4; // rdi

  i = *(__int64 **)(*(_QWORD *)this + 8LL);
  if ( i )
  {
    for ( i = (__int64 *)i[4]; i; i = (__int64 *)*i )
    {
      v4 = (PCWSTR *)(i + 2);
      if ( *((_DWORD *)i + 2) == 2 && !StrCmpIW(*v4, a2) )
        break;
      if ( *((_DWORD *)i + 2) == 4 && !StrCmpIW(*v4, a2)
        || *((_DWORD *)i + 2) == 5 && !StrCmpIW(*v4, a2)
        || *((_DWORD *)i + 2) == 6 && !StrCmpIW((PCWSTR)i[2], a2)
        || *((_DWORD *)i + 2) == 7 && !StrCmpIW(*(PCWSTR *)(i[2] + 16), a2) )
      {
        break;
      }
    }
  }
  return (const struct XMLPROP_ITEM *)i;
}
