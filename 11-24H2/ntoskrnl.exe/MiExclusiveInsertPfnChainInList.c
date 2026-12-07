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
  __int64 v12; // r8
  __int64 v13; // r9
  ULONG_PTR v14; // rcx
  unsigned __int64 v15; // rdi
  volatile signed __int64 *v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-58h] BYREF
  __int128 v18; // [rsp+30h] [rbp-48h]
  __int128 v19; // [rsp+40h] [rbp-38h]
  int v20; // [rsp+80h] [rbp+8h] BYREF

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
    v12 = (v9 >> 12) & 0xFFFFFFFFFFLL;
    v13 = v11 & 0xFFFFFFFFFFLL;
    *v5 = v10 ^ (v10 ^ *v5) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(v4 + 24) = v11 ^ (v11 ^ *(_QWORD *)(v4 + 24)) & 0xFFFFFF0000000000uLL;
    if ( v12 == v10 )
    {
      *(_QWORD *)(v2 + 16) = MiMakeTransitionPte(*(_QWORD *)(a1 + 16), 4, v12, v13);
    }
    else
    {
      *(_QWORD *)(v8 + 48 * v13) = *(_QWORD *)(a1 + 16) ^ (*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(v8 + 48 * v13)) & 0xFFFFFF0000000000uLL;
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
    v14 = *(_QWORD *)(a1 + 16);
    v20 = 9;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    MiPfnToStandbyLookaside(v14, &v20, v2, (__int64 *)&v17);
    v15 = *(_QWORD *)(v18 + 24);
    if ( v15 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v18 + 16) = *(_QWORD *)(a1 + 16);
    }
    else
    {
      MiSetNextStandbyPageSecondaryNoLockAsserts(48 * v15 - 0x220000000000LL, *(_QWORD *)(a1 + 16));
    }
    MiSetPfnNodeBlinkLow(v4, v15);
    *(_DWORD *)(v4 + 36) ^= (*(_DWORD *)(v4 + 36) ^ (v15 >> 19)) & 0x1FFFFF;
    v16 = (volatile signed __int64 *)v18;
    *(_QWORD *)(v18 + 24) = *(_QWORD *)(a1 + 24);
    result = *(_QWORD *)a1;
    _InterlockedAdd64(v16, *(_QWORD *)a1);
  }
  if ( !v2 )
  {
    *v5 = *v5 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    result = v6 ^ (v6 ^ *(_QWORD *)(v4 + 24)) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(v4 + 24) = result;
  }
  return result;
}
