/*
 * XREFs of NtfsRenameLcb @ 0x1401D452C
 * Callers:
 *     NtfsReplaceLinkInDir @ 0x1400D2CEC (NtfsReplaceLinkInDir.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x140011D6C (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsLookupLcbByFlags @ 0x140163DD0 (NtfsLookupLcbByFlags.c)
 *     NtfsClearRecursiveLcb @ 0x1401D5224 (NtfsClearRecursiveLcb.c)
 */

void __fastcall NtfsRenameLcb(__int64 a1, __int64 a2, const void **a3, char a4, char a5)
{
  __int64 v8; // r14
  _QWORD *v9; // rdi
  _QWORD *v10; // r12
  _QWORD *v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // esi
  size_t v14; // r8
  void *v15; // rcx
  PVOID v16; // rax
  PVOID v17; // rbp
  char *PoolWithTag; // rdi
  void *v19; // rcx
  char v20; // cl
  __int64 v21; // rcx
  unsigned int v22; // eax
  _QWORD *v23; // rax
  __int64 v24; // r9
  unsigned __int8 v25; // r10

  if ( (*(_DWORD *)(a2 + 4) & 0x1C000000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xE3FFFFFF);
  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x4000000u);
  if ( a5 )
    NtfsClearRecursiveLcb(a1);
  v8 = *(unsigned __int16 *)a3;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v8 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v19 = *(void **)(a2 + 192);
    if ( v19 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v19, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v8;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000000u);
  v9 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v10 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    v11 = (_QWORD *)(v9 ? v9[7] : *v10);
    if ( v11 == v10 )
      break;
    v9 = v11 - 7;
    if ( !v9 )
      break;
    if ( (*((_DWORD *)v9 + 1) & 0x80008) == 0 )
    {
      v12 = *((unsigned __int16 *)v9 + 16);
      v13 = v12 + v8;
      if ( v12 + (unsigned int)v8 < v12 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242C9u);
        ExRaiseStatus(-1073741437);
      }
      if ( *((unsigned __int16 *)v9 + 9) < v13 )
      {
        v16 = ExAllocatePoolWithTag(PoolType, v13, 0x7346744Eu);
        v17 = v16;
        if ( !v16 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9[9] + 48LL) + 104LL) + 8LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242D7u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2245335LL);
        }
        memmove(v16, (const void *)v9[3], *((unsigned __int16 *)v9 + 8));
        if ( (*((_DWORD *)v9 + 1) & 0x4000) != 0 )
          ExFreePoolWithTag((PVOID)v9[3], 0);
        v9[3] = v17;
        *((_WORD *)v9 + 9) = v13;
        if ( (*((_DWORD *)v9 + 1) & 0x4000) == 0 )
          _InterlockedOr((volatile signed __int32 *)v9 + 1, 0x4000u);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  if ( !a5 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
      goto LABEL_21;
    v20 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( (a4 & 3) == v20 )
      goto LABEL_21;
    if ( (a4 & 3) != 0 )
    {
      if ( v20 )
        goto LABEL_21;
      v21 = *(_QWORD *)(a2 + 48);
      if ( (*(_DWORD *)(v21 + 4) & 0x20) != 0 )
        goto LABEL_21;
      v22 = *(_DWORD *)(v21 + 4) | 0x20;
    }
    else
    {
      if ( v20 == 1 || v20 == 2 )
      {
        v23 = NtfsLookupLcbByFlags(*(_QWORD *)(a2 + 48), (v20 == 1) + 1);
        if ( v23 )
        {
          if ( ((unsigned __int8)*((_DWORD *)v23 + 1) & v25) != 0 )
          {
            --*(_WORD *)(v24 + 188);
LABEL_21:
            if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x10000000u);
            v14 = *(unsigned __int16 *)a3;
            *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(unsigned __int16 *)a3 >> 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = a4;
            v15 = *(void **)(a2 + 80);
            *(_WORD *)(a2 + 72) = *(_WORD *)a3;
            memmove(v15, a3[1], v14);
            NtfsUpdateCcbsForLcbMove(a1, a2, 0LL, a3);
            return;
          }
        }
      }
      v21 = *(_QWORD *)(a2 + 48);
      v22 = *(_DWORD *)(v21 + 4) & 0xFFFFFFDF;
    }
    *(_DWORD *)(v21 + 4) = v22;
    goto LABEL_21;
  }
}
