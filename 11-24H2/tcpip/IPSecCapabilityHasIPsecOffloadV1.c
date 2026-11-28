/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV1 @ 0x14011D754
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x14011D5E8 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecNoteOffloadCapableInterfaces @ 0x14011D868 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecCapabilityHasIPsecOffloadV1(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  bool result; // al

  result = 0;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 24);
    if ( ((v2 | (v2 >> 2)) & 0x3000) != 0
      && (((unsigned __int8)v2 | (unsigned __int8)((v2 | (v2 >> 2)) >> 4)) & 3) != 0
      && ((v2 | (v2 >> 2)) & 0x300) != 0 )
    {
      return 1;
    }
    v3 = *(_DWORD *)(a1 + 20);
    if ( ((v3 | (v3 >> 2)) & 0x300) != 0
      && (((unsigned __int8)v3 | (unsigned __int8)(v3 >> 2)) & 3) != 0
      && (((unsigned __int8)v3 | (unsigned __int8)(v3 >> 2)) & 0x30) != 0 )
    {
      return 1;
    }
  }
  return result;
}
