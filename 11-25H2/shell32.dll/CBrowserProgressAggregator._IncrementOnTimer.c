/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 * Callees:
 *     _o_ceilf_0
 *     _o_expf_0
 *     _o_logf_0
 */

void __fastcall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  int v3; // ebx
  float v4; // xmm6_4
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v3 = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10);
  LODWORD(v4) = COERCE_UNSIGNED_INT((float)(int)(GetTickCount() - *((_DWORD *)a2 + 11)) / 20000.0) ^ _xmm;
  o_logf_0();
  o_expf_0(v6, v5, v7);
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (int)o_ceilf_0((float)(v4 * 2.0) * (float)v3);
}
