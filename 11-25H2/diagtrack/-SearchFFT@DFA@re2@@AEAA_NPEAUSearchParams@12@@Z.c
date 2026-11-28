/*
 * XREFs of ?SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B04F0
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1801B01E0 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall re2::DFA::SearchFFT(re2::DFA *this, unsigned __int8 **a2)
{
  return re2::DFA::InlinedSearchLoop<0,0,1>(this, a2);
}
