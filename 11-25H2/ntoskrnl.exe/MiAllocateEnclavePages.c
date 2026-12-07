/*
 * XREFs of MiAllocateEnclavePages
 * Callers:
 *     MiAllocateEnclavePagesForMdl
 *     MiCreateHardwareEnclave
 *     MiGetPageForEnclave
 *     MiPrepareEnclaveMetadataPage
 *     MiReserveEnclavePages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageChainHead
 *     MiReturnEnclavePage
 *     MiSetPfnBlink
 *     MiUnlinkPageChainHead
 */

__int64 *__fastcall MiAllocateEnclavePages(__int64 a1, int a2, char a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // rdi
  unsigned int *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r13
  unsigned __int8 CurrentIrql; // bl
  __int64 *result; // rax
  __int64 v12; // r14
  __int64 v13; // rbp
  LONG *v14; // r15
  __int64 v15; // rsi
  __int64 v16; // rbx
  unsigned int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdi
  unsigned __int8 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  unsigned int *v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+90h] [rbp+8h]
  int v25; // [rsp+98h] [rbp+10h]

  v24 = a1;
  v5 = a4;
  *(_OWORD *)a5 = 0LL;
  a5[2] = 0LL;
  v6 = (unsigned int *)(qword_140E2DD50 + 4LL * (unsigned int)(unsigned __int16)KeNumberNodes * a2);
  v7 = 2LL;
  if ( (a3 & 2) != 0 )
  {
    v8 = 1LL;
  }
  else
  {
    v8 = (unsigned __int16)KeNumberNodes;
  }
  v23 = &v6[v8];
  v9 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v21 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    a1 = v24;
  }
  do
  {
    if ( v9 == v5 )
    {
      break;
    }
    v12 = *(_QWORD *)(a1 + 16);
    v13 = 57216LL * *v6;
    v14 = (LONG *)(v12 + v13 + 57056);
    while ( 1 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v14);
      v15 = *(_QWORD *)(v12 + v13 + 57040);
      if ( v15 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      v16 = 48 * v15 - 0x220000000000LL;
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
      {
        goto LABEL_17;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v14);
      v17 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v17 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v17);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v16 + 24) < 0 );
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(v14);
      if ( *(_QWORD *)(v12 + v13 + 57040) == v15 )
      {
LABEL_17:
        v18 = *(_QWORD *)v16;
        v19 = *(_QWORD *)v16 & 0xFFFFFFFFFFLL;
        v22 = *(_QWORD *)v16;
        v20 = *(_QWORD *)(v16 + 24) & 0xFFFFFFFFFFLL;
        if ( v19 == 0x3FFFFFFFFFLL )
        {
          *(_QWORD *)(v12 + v13 + 57048) = v20;
        }
        else
        {
          MiSetPfnBlink(48 * v19 - 0x220000000000LL, v20, 0);
          v18 = v22;
        }
        if ( v20 == 0x3FFFFFFFFFLL )
        {
          *(_QWORD *)(v12 + v13 + 57040) = v19;
        }
        else
        {
          *(_QWORD *)(48 * v20 - 0x220000000000LL) = v18 ^ (*(_QWORD *)(48 * v20 - 0x220000000000LL) ^ v18) & 0xFFFFFF0000000000uLL;
        }
        _InterlockedDecrement64((volatile signed __int64 *)(v12 + v13 + 57024));
        ExReleaseSpinLockExclusiveFromDpcLevel(v14);
        *(_QWORD *)v16 = 0LL;
        v25 = *(_DWORD *)(v16 + 32);
        HIBYTE(v25) &= ~0x10u;
        *(_DWORD *)(v16 + 32) = v25;
        MiInsertPageChainHead(a5, (__int64 *)v16);
        ++v9;
      }
      else
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v14);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v5 = a4;
      if ( v9 == a4 )
      {
        goto LABEL_23;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v14);
LABEL_23:
    a1 = v24;
    ++v6;
  }
  while ( v6 != v23 );
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = v21;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  result = (__int64 *)v21;
  __writecr8(v21);
  if ( v9 != v5 && (a3 & 1) != 0 )
  {
    for ( result = MiUnlinkPageChainHead((__int64)a5); result; result = MiUnlinkPageChainHead((__int64)a5) )
    {
      MiReturnEnclavePage(0xAAAAAAAAAAAAAAABuLL * ((__int64)(result + 0x44000000000LL) >> 4));
    }
  }
  return result;
}
