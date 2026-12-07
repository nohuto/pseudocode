/*
 * XREFs of KiSetProcessorIdle
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiCompleteKernelInit
 * Callees:
 *     __security_check_cookie
 *     KiInterlockedDecrementRankListMembersNoFence
 *     KiInterlockedIncrementRankListMembersNoFence
 */

void __fastcall KiSetProcessorIdle(__int64 a1, int a2, char a3)
{
  __int64 v3; // r14
  volatile signed __int64 *v5; // rdi
  char v6; // al
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  char v11; // al
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int8 v14; // r9
  char v15; // al
  unsigned __int64 v16; // rdx
  __int64 v17; // rbx
  unsigned __int8 i; // r8
  signed __int64 v19; // rdx
  __int64 v20; // r10
  signed __int64 v21; // r9
  __int128 v22; // rt0
  unsigned __int8 v23; // tt

  v3 = *(unsigned __int8 *)(a1 + 209);
  v5 = *(volatile signed __int64 **)(a1 + 192);
  v6 = *(_BYTE *)(a1 + 35);
  v8 = *(_QWORD *)(a1 + 36448);
  v9 = 1LL << *(_BYTE *)(a1 + 209);
  if ( a2 )
  {
    v10 = *(_QWORD *)(a1 + 36536);
    if ( v10 )
    {
      *(_BYTE *)(v10 + 16) = 1;
    }
    *(_BYTE *)(a1 + 14523) = a3;
    if ( (v6 & 1) != 0 )
    {
      v11 = v6 & 0xFE;
      *(_BYTE *)(a1 + 35) = v11;
      if ( (v11 & 0x10) == 0 )
      {
        _InterlockedOr64(v5 + 1, v9);
      }
      if ( v8 == v9 )
      {
        _InterlockedOr64(v5 + 2, v9);
        _InterlockedOr64(v5 + 3, v9);
        v12 = (char *)v5 + v3;
        *((_BYTE *)v5 + v3 + 512) = 0;
      }
      else
      {
        v19 = *((_QWORD *)v5 + 3);
        v20 = *((_QWORD *)v5 + 2);
        while ( 1 )
        {
          v21 = v19;
          if ( (v8 & (v9 | v20)) == v8 )
          {
            v21 = v8 | v19;
          }
          *(_QWORD *)&v22 = v20;
          *((_QWORD *)&v22 + 1) = v19;
          v23 = _InterlockedCompareExchange128(v5 + 2, v21, v9 | v20, (signed __int64 *)&v22);
          v19 = *((_QWORD *)&v22 + 1);
          v20 = v22;
          if ( v23 )
          {
            break;
          }
          _mm_pause();
        }
        KiInterlockedDecrementRankListMembersNoFence((__int64)(v5 + 64), *(_QWORD *)(a1 + 36448));
        v12 = (char *)v5 + v3;
      }
      v13 = *(_QWORD *)(a1 + 36472);
      if ( v13 == v9 )
      {
        v12[576] = 0;
      }
      else
      {
        v14 = 0;
        while ( v13 )
        {
          if ( (_BYTE)v13 )
          {
            v17 = 0LL;
            for ( i = 0; i < 8u; ++i )
            {
              if ( _bittest64((const __int64 *)&v13, i) )
              {
                v17 += 1LL << (8 * i);
              }
            }
            _InterlockedAdd64(&v5[v14 + 72], -v17);
          }
          ++v14;
          v13 >>= 8;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 14523) = 0;
    if ( (v6 & 1) != 0 )
    {
      __fastfail(0x21u);
    }
    v15 = v6 | 1;
    *(_BYTE *)(a1 + 35) = v15;
    if ( (v15 & 0x10) == 0 )
    {
      _InterlockedAnd64(v5 + 1, ~v9);
    }
    _InterlockedAnd64(v5 + 2, ~v9);
    _InterlockedAnd64(v5 + 3, ~v8);
    if ( v9 == v8 )
    {
      *((_BYTE *)v5 + v3 + 512) = 1;
    }
    else
    {
      KiInterlockedIncrementRankListMembersNoFence((__int64)(v5 + 64), v8);
    }
    v16 = *(_QWORD *)(a1 + 36472);
    if ( v9 == v16 )
    {
      *((_BYTE *)v5 + v3 + 576) = 1;
    }
    else
    {
      KiInterlockedIncrementRankListMembersNoFence((__int64)(v5 + 72), v16);
    }
  }
}
