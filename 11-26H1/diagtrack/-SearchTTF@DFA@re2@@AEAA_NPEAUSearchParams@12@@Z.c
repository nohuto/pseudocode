/*
 * XREFs of ?SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180214600
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802142B0 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall re2::DFA::SearchTTF(re2::DFA *this, __int64 a2)
{
  return re2::DFA::InlinedSearchLoop<1,1,0>(this, a2);
}
