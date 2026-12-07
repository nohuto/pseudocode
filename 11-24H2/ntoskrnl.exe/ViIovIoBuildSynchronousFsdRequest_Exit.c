/*
 * XREFs of ViIovIoBuildSynchronousFsdRequest_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSetIoBuildRequestFlag
 */

void __fastcall ViIovIoBuildSynchronousFsdRequest_Exit(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 72);
  if ( v1 )
  {
    ViSetIoBuildRequestFlag(v1);
  }
}
