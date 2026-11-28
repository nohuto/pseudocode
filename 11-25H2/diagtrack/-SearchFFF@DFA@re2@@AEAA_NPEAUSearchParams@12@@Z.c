/*
 * XREFs of ?SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B04E0
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1801B01E0 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall re2::DFA::SearchFFF(re2::DFA *this, __int64 a2)
{
  return re2::DFA::InlinedSearchLoop<0,0,0>(this, a2);
}
