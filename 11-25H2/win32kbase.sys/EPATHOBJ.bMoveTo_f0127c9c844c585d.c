/*
 * XREFs of ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 * Callers:
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 * Callees:
 *     ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 *     ?bXformRound@EXFORMOBJR@@QEBA_NAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 */

char __fastcall EPATHOBJ::bMoveTo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // bl
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  if ( v3 )
  {
    v8 = 0LL;
    if ( a2 )
    {
      if ( !EXFORMOBJR::bXformRound(a2, (_QWORD *)a3, (unsigned int *)&v8, 1uLL) )
      {
        return v4;
      }
    }
    else
    {
      umptr_r<_POINTL>::read<_POINTFIX>(a3, &v8, 1uLL);
    }
    if ( !*(_BYTE *)(a3 + 25) && !*(_BYTE *)(a3 + 24) )
    {
      v6 = v8;
      v4 = 1;
      *(_DWORD *)(v3 + 72) |= 5u;
      *(_QWORD *)(v3 + 64) = v6;
    }
    return v4;
  }
  return 0;
}
