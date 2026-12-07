/*
 * XREFs of VidSchRecommitSchedulingLogs
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callees:
 *     ?RecommitSchLog@VIDMM_SCH_LOG@@SAJPEAV1@@Z
 */

__int64 __fastcall VidSchRecommitSchedulingLogs(__int64 a1, unsigned int a2)
{
  int v2; // r8d
  __int64 v4; // rbx
  unsigned int v5; // esi
  __int64 *v6; // rcx
  __int64 v7; // rcx
  VIDMM_GLOBAL **v9; // rcx

  v2 = 0;
  v4 = *(unsigned __int8 *)(a2 + a1 + 88);
  v5 = v4 + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3040LL) + 344LL * a2);
  while ( (unsigned int)v4 < v5 )
  {
    v6 = *(__int64 **)(a1 + 688);
    if ( (unsigned int)v4 < *(_DWORD *)(a1 + 760) )
    {
      v6 += v4;
    }
    v7 = *v6;
    if ( (*(_DWORD *)(v7 + 12) & 2) != 0 )
    {
      v9 = *(VIDMM_GLOBAL ***)(v7 + 16416);
      if ( v9 )
      {
        v2 = (unsigned int)VIDMM_SCH_LOG::RecommitSchLog(v9);
        if ( v2 < 0 )
        {
          break;
        }
      }
    }
    v4 = (unsigned int)(v4 + 1);
  }
  return (unsigned int)v2;
}
