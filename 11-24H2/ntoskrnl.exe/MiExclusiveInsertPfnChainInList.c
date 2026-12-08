/*
 * XREFs of MiExclusiveInsertPfnChainInList
 * Callers:
 *     MiInsertPagesInList
 * Callees:
 *     MiMakeTransitionPte
 *     MiMarkLockedChainAsProtected
 *     MiPfnToStandbyLookaside
 *     MiSetNextStandbyPageSecondaryNoLockAsserts
 *     MiSetPfnContainingFrame
 *     MiSetPfnNodeBlinkLow
 */

signed __int64 __fastcall MiExclusiveInsertPfnChainInList(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  unsigned __int64 *v5; // r13
  __int64 v6; // r14
  signed __int64 result; // rax
  __int64 v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG_PTR v12; // rcx
  unsigned __int64 v13; // rdi
  volatile signed __int64 *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+30h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v4 = 48LL * *(_QWORD *)(a1 + 16) - 0x220000000000LL;
  v5 = (unsigned __int64 *)(48LL * *(_QWORD *)(a1 + 24) - 0x220000000000LL);
  if ( v2 )
  {
    MiMarkLockedChainAsProtected(a1);
    v6 = 0x3FFFFFFFFFLL;
    v9 = *(_QWORD *)(v2 + 16);
    v10 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - v8) >> 4);
    if ( qword_140E2DD00 && (v9 & 0x10) == 0 )
    {
      v9 &= ~qword_140E2DD00;
    }
    v11 = *(_QWORD *)(v2 + 40);
    *v5 = v10 ^ (v10 ^ *v5) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(v4 + 24) = v11 ^ (v11 ^ *(_QWORD *)(v4 + 24)) & 0xFFFFFF0000000000uLL;
    if ( ((v9 >> 12) & 0xFFFFFFFFFFLL) == v10 )
    {
      *(_QWORD *)(v2 + 16) = MiMakeTransitionPte(*(_QWORD *)(a1 + 16), 4);
    }
    else
    {
      *(_QWORD *)(v8 + 48 * (v11 & 0xFFFFFFFFFFLL)) = *(_QWORD *)(a1 + 16) ^ (*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(v8 + 48 * (v11 & 0xFFFFFFFFFFLL))) & 0xFFFFFF0000000000uLL;
    }
    result = MiSetPfnContainingFrame(v2, *(_QWORD *)(a1 + 24));
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 16);
    }
    else
    {
      *(_QWORD *)(48 * v6 - 0x220000000000LL) = *(_QWORD *)(a1 + 16) ^ (*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(48 * v6 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
    }
    result = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a2 + 24) = result;
  }
  if ( *(_DWORD *)(a1 + 12) == 2 )
  {
    v12 = *(_QWORD *)(a1 + 16);
    v18 = 9;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    MiPfnToStandbyLookaside(v12, &v18, v2, (__int64 *)&v15);
    v13 = *(_QWORD *)(v16 + 24);
    if ( v13 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v16 + 16) = *(_QWORD *)(a1 + 16);
    }
    else
    {
      MiSetNextStandbyPageSecondaryNoLockAsserts(48 * v13 - 0x220000000000LL, *(_QWORD *)(a1 + 16));
    }
    MiSetPfnNodeBlinkLow(v4, v13);
    *(_DWORD *)(v4 + 36) ^= (*(_DWORD *)(v4 + 36) ^ (v13 >> 19)) & 0x1FFFFF;
    v14 = (volatile signed __int64 *)v16;
    *(_QWORD *)(v16 + 24) = *(_QWORD *)(a1 + 24);
    result = *(_QWORD *)a1;
    _InterlockedAdd64(v14, *(_QWORD *)a1);
  }
  if ( !v2 )
  {
    *v5 = *v5 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    result = v6 ^ (v6 ^ *(_QWORD *)(v4 + 24)) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(v4 + 24) = result;
  }
  return result;
}
