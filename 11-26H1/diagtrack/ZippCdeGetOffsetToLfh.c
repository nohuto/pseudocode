/*
 * XREFs of ZippCdeGetOffsetToLfh @ 0x180363F3C
 * Callers:
 *     ZippCdeGetOffsetToData @ 0x180363E84 (ZippCdeGetOffsetToData.c)
 *     ZippCdeVerify @ 0x18036459C (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZippCdeGetOffsetToLfh(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 116) & 4) != 0 )
    return *(_QWORD *)(a1 + 104);
  else
    return *(unsigned int *)(a1 + 76);
}
