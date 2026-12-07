/*
 * XREFs of MiCreateDecayPfn
 * Callers:
 *     MiDecommitSharedPageTail
 *     MiFinishHardFault
 *     MiWalkEntireImage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiInsertPageInList
 *     MiPrepareDecayNodeForReuse
 *     MiSwizzleInvalidPte
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY MiCreateDecayPfn()
{
  PSLIST_ENTRY v0; // rbx
  int v1; // r10d
  __int64 v2; // rax
  unsigned int v3; // r11d
  _QWORD *v4; // r9
  _QWORD *v5; // rdi
  __int64 i; // rdx
  unsigned __int64 v7; // rax
  unsigned int v8; // edi
  unsigned int v9; // edi
  __int64 v11; // rsi
  unsigned int v12; // ebp
  __int64 v13; // rdx
  unsigned __int64 v14; // r14
  __int64 v15; // r8
  unsigned __int16 *v16; // r14
  signed __int64 v17; // rdx
  signed __int64 v18; // rax
  bool j; // zf
  unsigned int v20; // edi
  signed __int64 v21; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  int Next; // [rsp+40h] [rbp+8h]
  int v24; // [rsp+40h] [rbp+8h]

  do
  {
    v0 = RtlpInterlockedPopEntrySList(&stru_140E35D90);
    if ( v0 )
    {
      v11 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v0[0x22000000000LL] >> 4);
    }
    else
    {
      v1 = (qword_140E35DB0 & 4) != 0 ? 0x20 : 0;
      v2 = (qword_140E35DB0 & 4) != 0 ? 4 : 0;
      v3 = v1 + dword_140E35DA8 - 1;
      v4 = (_QWORD *)(qword_140E35DB0 - v2);
      if ( !dword_140E35DA8 )
      {
        return 0LL;
      }
      v5 = (_QWORD *)(qword_140E35DB0 - v2);
      for ( i = ~*v4 | ((1LL << v1) - 1); i == -1; i = ~*v5 )
      {
        if ( ++v5 > &v4[(unsigned __int64)v3 >> 6] )
        {
          return 0LL;
        }
      }
      _BitScanForward64(&v7, ~i);
      v8 = v7 + ((unsigned int)(v5 - v4) << 6);
      if ( v8 > v3 )
      {
        return 0LL;
      }
      if ( v8 == -1 )
      {
        return 0LL;
      }
      v9 = v8 - v1;
      if ( v9 == -1 )
      {
        return 0LL;
      }
      v11 = v9 + qword_140E35D80;
      v0 = (PSLIST_ENTRY)(48 * v11 - 0x220000000000LL);
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v0[1].Next + 2, 0x3FuLL) )
      {
        do
        {
          if ( (++v12 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v12);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *((__int64 *)&v0[1].Next + 1) < 0 );
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35DA0);
      v13 = qword_140E35DB0;
      v14 = (unsigned __int64)v9 >> 3;
      v15 = (unsigned int)*(char *)(v14 + qword_140E35DB0);
      if ( ((*(char *)(v14 + qword_140E35DB0) >> (v9 & 7)) & 1) != 0 )
      {
        *(_BYTE *)(v14 + qword_140E35DB0) &= ~(1 << (v9 & 7));
      }
      else
      {
        v11 = -1LL;
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E35DA0 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E35DA0, retaddr);
      }
      if ( v11 != -1 )
      {
        MiPrepareDecayNodeForReuse(v11, v13, v15);
      }
      _InterlockedAnd64((volatile signed __int64 *)&v0[1].Next + 1, 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  while ( v11 == -1 );
  v16 = (unsigned __int16 *)*((_QWORD *)qword_140E30208
                            + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  v0[1].Next = (_SLIST_ENTRY *)MiSwizzleInvalidPte(((v11 & 0xFFFFFFFFFFLL) << 12) | 0x880);
  v17 = *((_QWORD *)&v0[2].Next + 1);
  v18 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)&v0[2].Next + 1,
          v11 ^ (v11 ^ v17) & 0xFFFFFF0000000000uLL,
          v17);
  for ( j = v17 == v18; !j; j = v21 == v18 )
  {
    v21 = v18;
    v18 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)&v0[2].Next + 1,
            v11 ^ (v11 ^ v18) & 0xFFFFFF0000000000uLL,
            v18);
  }
  v20 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&v0[1].Next + 2, 0x3FuLL) )
  {
    do
    {
      if ( (++v20 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v20);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *((__int64 *)&v0[1].Next + 1) < 0 );
  }
  Next = (int)v0[2].Next;
  HIBYTE(Next) |= 8u;
  LODWORD(v0[2].Next) = Next;
  *((_QWORD *)&v0[2].Next + 1) = ((unsigned __int64)*v16 << 43) ^ (*((_QWORD *)&v0[2].Next + 1) ^ ((unsigned __int64)*v16 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  v24 = (int)v0[2].Next;
  HIBYTE(v24) = HIBYTE(v24) & 0xF8 | 5;
  LODWORD(v0[2].Next) = v24;
  MiInsertPageInList((ULONG_PTR)v0, 4u);
  _InterlockedAnd64((volatile signed __int64 *)&v0[1].Next + 1, 0x7FFFFFFFFFFFFFFFuLL);
  return v0;
}
