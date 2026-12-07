/*
 * XREFs of MiReturnPhysicalPoolPages
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiClearNonPagedPtes
 *     MiGetPoolPages
 *     MiReturnExcessPoolCommit
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_NODE_FROM_PFN
 *     MiInsertPageInFreeOrZeroedList
 *     MiMakeDemandZeroPte
 *     MiReleaseSpinLockExclusive
 *     MiReturnPoolCharges
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MiReturnPhysicalPoolPages(__int64 a1, char a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // r14
  int v7; // edx
  __int64 DemandZeroPte; // rdi
  int v9; // r10d
  unsigned __int8 CurrentIrql; // r15
  __int64 v11; // rdx
  __int64 *v12; // rsi
  __int64 v13; // r10
  unsigned int v14; // r14d
  unsigned __int8 v15; // cl
  char v16; // al
  __int64 *v17; // rax
  __int64 v18; // rbx
  LONG *v19; // rcx
  KIRQL v20; // si
  __int128 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  __int128 v23; // [rsp+38h] [rbp-40h] BYREF
  __int128 v24; // [rsp+48h] [rbp-30h]
  __int128 v25; // [rsp+58h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-10h]
  int v27; // [rsp+C0h] [rbp+48h]
  int v28; // [rsp+C0h] [rbp+48h]
  int v30; // [rsp+D0h] [rbp+58h]
  __int64 v31; // [rsp+D8h] [rbp+60h]

  result = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = -1;
    v21 = 0uLL;
    v6 = 0LL;
    v22 = 0LL;
    v31 = 0LL;
    DemandZeroPte = MiMakeDemandZeroPte(4);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8((unsigned int)(v9 + 2));
    if ( KiIrqlFlags != v9 )
    {
      LOBYTE(v7) = v9 + 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
    }
    v30 = a2 & 1;
    while ( 1 )
    {
      v12 = MiUnlinkPageChainHead(a1);
      if ( !v12 )
      {
        break;
      }
      v14 = v13;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v12 + 6, 0x3FuLL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && (v16 = KiCheckVpBackingLongSpinWaitHypercall(), v13 = 0LL, v16) )
          {
            HvlNotifyLongSpinWait(v14);
            v13 = 0LL;
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v12[3] < 0 );
      }
      if ( (a2 & 2) != 0 )
      {
        HIWORD(v27) = HIWORD(*((_DWORD *)v12 + 8));
        LOWORD(v27) = v13;
        *((_DWORD *)v12 + 8) = v27;
      }
      v12[3] &= 0xC000000000000000uLL;
      if ( v30 == (_DWORD)v13 && (*((_BYTE *)v12 + 35) & 0x10) != 0 )
      {
        v28 = *((_DWORD *)v12 + 8);
        BYTE2(v28) = BYTE2(v28) & 0xF8 | 5;
        *((_DWORD *)v12 + 8) = v28;
        v12[1] = -8LL;
        v12[2] = DemandZeroPte;
        if ( v5 == -1 )
        {
          v5 = MI_NODE_FROM_PFN((__int64)v12);
          v13 = 0LL;
        }
        *v12 = v21;
        v17 = (__int64 *)*((_QWORD *)&v21 + 1);
        *(_QWORD *)&v21 = v12;
        if ( !*((_QWORD *)&v21 + 1) )
        {
          v17 = v12;
        }
        ++v22;
        *((_QWORD *)&v21 + 1) = v17;
      }
      else
      {
        MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 + 0x44000000000LL) >> 4));
        *(_QWORD *)&v23 = v23 + 1;
        ++*((_QWORD *)&v24 + 1);
        v13 = 0LL;
      }
      _InterlockedAnd64(v12 + 3, 0x7FFFFFFFFFFFFFFFuLL);
      if ( (++v31 & 0x1F8) != 0 || *(_QWORD *)(a1 + 16) == v13 || CurrentIrql >= 2u )
      {
        goto LABEL_14;
      }
      if ( KiIrqlFlags != (_DWORD)v13 )
      {
        LOBYTE(v11) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        LODWORD(v13) = 0;
      }
      __writecr8(CurrentIrql);
      v15 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags == (_DWORD)v13 )
      {
LABEL_14:
        v6 = v22;
      }
      else
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(v15, v11);
        v6 = v22;
      }
    }
    if ( KiIrqlFlags != (_DWORD)v13 )
    {
      LOBYTE(v11) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(CurrentIrql);
    if ( v6 )
    {
      v18 = qword_140E2DC78 + 384LL * v5;
      v19 = (LONG *)(v18 + 72);
      if ( CurrentIrql == 2 )
      {
        v20 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v19);
      }
      else
      {
        v20 = ExAcquireSpinLockExclusive(v19);
      }
      if ( *(_QWORD *)(v18 + 80) )
      {
        **(_QWORD **)(v18 + 88) = v21;
        *(_QWORD *)(v18 + 96) += v6;
        *(_QWORD *)(v18 + 88) = *((_QWORD *)&v21 + 1);
      }
      else
      {
        *(_OWORD *)(v18 + 80) = v21;
        *(_QWORD *)(v18 + 96) = v22;
      }
      MiReleaseSpinLockExclusive((_DWORD *)(v18 + 72), v20);
    }
    return MiReturnPoolCharges((unsigned __int64 *)&v23, 2 * v30, a2);
  }
  return result;
}
