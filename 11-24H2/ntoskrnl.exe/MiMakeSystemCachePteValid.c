/*
 * XREFs of MiMakeSystemCachePteValid
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAllocateWsle
 *     MiGetContainingPageTable
 *     MiLockAndDecrementShareCount
 *     MiLockWorkingSetOptimal
 *     MiMakeValidPte
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     MiUnlockWorkingSetOptimal
 *     ObFastDereferenceObjectDeferDelete
 *     PfSnLogPageFault
 */

void __fastcall MiMakeSystemCachePteValid(__int64 a1, __int64 *a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v4; // r13
  unsigned __int64 ValidPte; // rbx
  __int64 v7; // rbp
  int v8; // r14d
  __int64 ContainingPageTable; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned int v15; // r15d
  unsigned __int64 v16; // rbx
  ULONG_PTR v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rdi
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rax
  char v23; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp+18h]
  int v25; // [rsp+A8h] [rbp+20h]

  v25 = a4;
  v23 = 0;
  v4 = (a3 >> 12) & 0xFFFFFFFFFFLL;
  ValidPte = a3;
  v7 = 48 * v4 - 0x220000000000LL;
  v8 = 0;
  v24 = MiLockWorkingSetOptimal(a1, (unsigned __int64)a2, (unsigned __int8 *)&v23);
  ContainingPageTable = MiGetContainingPageTable((unsigned __int64)a2);
  v10 = *a2;
  v11 = 48 * ContainingPageTable - 0x220000000000LL;
  if ( (*a2 & 1) != 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    MiLockAndDecrementShareCount(48 * v4 - 0x220000000000LL, 2);
    v14 = a1;
  }
  else
  {
    v15 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v15 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v15);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    *(_QWORD *)(v11 + 24) = (*(_QWORD *)(v11 + 24) + 1LL) ^ (*(_QWORD *)(v11 + 24) ^ (*(_QWORD *)(v11 + 24) + 1LL)) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v8 = 0;
    if ( (v10 & 8) != 0 )
    {
      ValidPte = MiMakeValidPte((unsigned __int64)a2, v4, 536870913);
    }
    v16 = ValidPte & 0xFFFFFFFFFFFFFEFBuLL;
    v17 = v16 | ((unsigned __int64)(word_140E2EF04 & 1) << 8);
    if ( (v25 & 8) != 0 && _bittest64((const signed __int64 *)(v7 + 40), 0x35u) )
    {
      v17 = v16 & 0xFFFFFFFFFFFFFFBDuLL | ((unsigned __int64)(word_140E2EF04 & 1) << 8);
    }
    v12 = *(_QWORD *)(v7 + 8) | 0x8000000000000000uLL;
    v14 = a1;
    v13 = *(_QWORD *)(v7 + 16);
    MiAllocateWsle(a1, (ULONG_PTR)a2, 48 * v4 - 0x220000000000LL, 0, v17, 0, 0LL);
    if ( PfSnNumActiveTraces && (v13 & 0x400) != 0 )
    {
      v8 = 1;
    }
  }
  MiUnlockWorkingSetOptimal(v14, v24, v23);
  if ( v8 )
  {
    if ( qword_140E2DD00 )
    {
      if ( (v13 & 0x10) == 0 )
      {
        v13 &= ~qword_140E2DD00;
      }
    }
    v18 = v13 >> 16;
    v19 = *(_QWORD *)v18;
    v20 = (_QWORD *)MiReferenceControlAreaFileWithTag(*(_QWORD *)v18, 0x63536D4Du, 0);
    v21 = MiStartingOffset(v18, v12, 0xFFFFFFFF);
    PfSnLogPageFault(v20, v21, 4);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v19 + 64), (ULONG_PTR)v20, 1666411853LL);
  }
}
