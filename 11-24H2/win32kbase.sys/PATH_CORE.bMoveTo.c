/*
 * XREFs of ?bMoveTo@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 * Callees:
 *     ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 *     ?bXformRound@EXFORMOBJR@@QEBA_NAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 */

char __fastcall PATH_CORE::bMoveTo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  char result; // al
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a2 )
  {
    if ( !EXFORMOBJR::bXformRound(a2, (_QWORD *)a3, (unsigned int *)&v7, 1uLL) )
    {
      return 0;
    }
  }
  else
  {
    umptr_r<_POINTL>::read<_POINTFIX>(a3, &v7, 1uLL);
  }
  if ( !*(_BYTE *)(a3 + 25) && !*(_BYTE *)(a3 + 24) )
  {
    v5 = v7;
    result = 1;
    *(_DWORD *)(a1 + 48) |= 5u;
    *(_QWORD *)(a1 + 40) = v5;
    return result;
  }
  return 0;
}
