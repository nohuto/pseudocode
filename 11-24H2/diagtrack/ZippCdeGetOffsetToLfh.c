/*
 * XREFs of ZippCdeGetOffsetToLfh @ 0x1803536B0
 * Callers:
 *     ZippCdeGetOffsetToData @ 0x1803535F8 (ZippCdeGetOffsetToData.c)
 *     ZippCdeVerify @ 0x180353D18 (ZippCdeVerify.c)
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
