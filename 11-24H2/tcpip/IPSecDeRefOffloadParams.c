/*
 * XREFs of IPSecDeRefOffloadParams @ 0x140264A20
 * Callers:
 *     IPSecDeleteSaOffload @ 0x14026485C (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x14026DEE0 (IPSecPlumbHw.c)
 * Callees:
 *     ReferenceRemove @ 0x140108D0C (ReferenceRemove.c)
 *     IPSecUnplumbSa @ 0x14026E950 (IPSecUnplumbSa.c)
 */

char __fastcall IPSecDeRefOffloadParams(__int64 a1, volatile signed __int32 **a2)
{
  int v2; // eax
  __int64 v3; // r8
  char v4; // cl

  v2 = ReferenceRemove(a1, *a2);
  v4 = 0;
  if ( !v2 )
  {
    IPSecUnplumbSa(v3);
    return 1;
  }
  return v4;
}
