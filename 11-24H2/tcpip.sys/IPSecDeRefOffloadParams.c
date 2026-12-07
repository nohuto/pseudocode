/*
 * XREFs of IPSecDeRefOffloadParams
 * Callers:
 *     IPSecDeleteSaOffload
 *     IPSecPlumbHw
 * Callees:
 *     IPSecUnplumbSa
 *     ReferenceRemove
 */

char __fastcall IPSecDeRefOffloadParams(__int64 a1, volatile signed __int32 **a2)
{
  int v2; // eax
  __int64 *v3; // r8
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
