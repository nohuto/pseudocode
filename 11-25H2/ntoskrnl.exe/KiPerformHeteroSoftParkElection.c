/*
 * XREFs of KiPerformHeteroSoftParkElection
 * Callers:
 *     KiPerformSoftParkElectionRound
 * Callees:
 *     __security_check_cookie
 *     KiBuildShareCountListForSubNodeByAffinity
 *     KiDoesHeteroSoftParkElectionHaveWinner
 *     KiEliminateLowVoteSoftParkCandidates
 *     KiTallyHeteroSoftParkElectionVotes
 *     memset_0
 */

__int64 __fastcall KiPerformHeteroSoftParkElection(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v10; // r8
  unsigned __int16 v11; // dx
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v17[64]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = 0LL;
  v14 = 0LL;
  memset_0(v16, 0, sizeof(v16));
  v10 = *(_QWORD *)(a1 + 128);
  v11 = *(_WORD *)(a1 + 136);
  v13 = a3;
  v15 = 0LL;
  KiBuildShareCountListForSubNodeByAffinity(v16, v11, v10, a5, 1);
  while ( 1 )
  {
    KiTallyHeteroSoftParkElectionVotes(a1, a2, a3, a4, (__int64)v16, v17, &v14);
    if ( !v14 )
    {
      break;
    }
    if ( KiDoesHeteroSoftParkElectionHaveWinner(v14, a3, (__int64)v17, &v15) )
    {
      return v15;
    }
    if ( !KiEliminateLowVoteSoftParkCandidates(a3, v17, &v13) )
    {
      return v13;
    }
    a3 = v13;
  }
  return v5;
}
