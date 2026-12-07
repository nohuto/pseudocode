/*
 * XREFs of MiMarkHugePfnBad
 * Callers:
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeDelayExecutionThread
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePool
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiIsPageInHugePfn
 *     MiLockDynamicMemoryShared
 *     MiLockHugePfn
 *     MiLockHugeRangeColorHeadAtDpc
 *     MiPageToNode
 *     MiUnlinkHugeRange
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockHugePfn
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiMarkHugePfnBad(ULONG_PTR a1, int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // ebp
  PVOID *v4; // r15
  __int64 v5; // rsi
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v7; // rbx
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rbx
  PVOID Pool; // rbx
  _QWORD *v15; // rax
  volatile signed __int32 *v16; // rax
  _QWORD *v17; // rdx
  bool v18; // r8
  _QWORD *v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int8 v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rbx
  volatile signed __int32 *v27; // rsi
  bool v28; // zf
  __int64 v30; // [rsp+20h] [rbp-78h]
  unsigned __int8 v33; // [rsp+B0h] [rbp+18h]
  volatile signed __int64 *v34; // [rsp+B8h] [rbp+20h]

  v2 = (a1 >> 18) & 0x3FFFFF;
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  MiPageToNode(a1);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire((__int64)&qword_140E300C8, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E300C8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E300C8, 0, v7, (__int64)&qword_140E300C8);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = (_QWORD *)(qword_140E30140 + 8 * v2);
  while ( 1 )
  {
    v9 = MiHugePfnPartition(v8);
    v30 = v9;
    v10 = v9;
    if ( !v9 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E300C8, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140E300C8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E300C8);
      v28 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v28
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 3221226548LL;
    }
    MiLockDynamicMemoryShared(v9, (__int64)CurrentThread);
    if ( v10 == MiHugePfnPartition(v8) )
    {
      break;
    }
    MiUnlockDynamicMemoryShared(v10, (__int64)CurrentThread);
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
LABEL_53:
    v3 = -1073740748;
  }
  else
  {
    v34 = 0LL;
    while ( 1 )
    {
      v11 = (__int64 *)(qword_140E30140 + 8 * v2);
      v33 = MiLockHugePfn((__int64)v11);
      if ( !(unsigned int)MiIsPageInHugePfn(a1) )
      {
        MiUnlockHugePfn((__int64)v11, v12);
        v4 = (PVOID *)(v5 & -(__int64)(v5 != 0));
        goto LABEL_53;
      }
      v13 = *v11;
      if ( (*v11 & 8) != 0 )
      {
        break;
      }
      if ( v5 )
      {
        if ( (*v11 & 7uLL) - 1 <= 1 )
        {
          v16 = MiLockHugeRangeColorHeadAtDpc(v11);
          v13 = *v11;
          v34 = (volatile signed __int64 *)v16;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E30050);
        v17 = (_QWORD *)qword_140E300A0;
        v18 = 0;
        if ( qword_140E300A0 )
        {
          while ( 1 )
          {
            if ( v2 >= (v17[3] & 0x3FFFFFuLL) )
            {
              v19 = (_QWORD *)v17[1];
              if ( !v19 )
              {
                v18 = 1;
                break;
              }
            }
            else
            {
              v19 = (_QWORD *)*v17;
              if ( !*v17 )
              {
                break;
              }
            }
            v17 = v19;
          }
        }
        RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140E300A0, (unsigned __int64)v17, v18, (_QWORD *)v5);
        v13 |= 8uLL;
        *v11 = v13;
        goto LABEL_38;
      }
      MiUnlockHugePfn((__int64)v11, v12);
      Pool = MiAllocatePool(0x40uLL, 0x10000uLL, 1883793741);
      if ( !Pool )
      {
        goto LABEL_18;
      }
      v15 = MiAllocatePool(0x40uLL, 0x28uLL, 1883793741);
      v5 = (__int64)v15;
      if ( !v15 )
      {
        ExFreePoolWithTag(Pool, 0);
LABEL_18:
        v3 = -1073741670;
        goto LABEL_54;
      }
      v15[3] = v2;
      v15[4] = Pool;
    }
    if ( v5 )
    {
      v4 = (PVOID *)v5;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E30050);
    v5 = qword_140E300A0;
    while ( v5 )
    {
      v20 = *(_QWORD *)(v5 + 24) & 0x3FFFFFLL;
      if ( v2 <= v20 )
      {
        if ( v2 >= v20 )
        {
          break;
        }
        v5 = *(_QWORD *)v5;
      }
      else
      {
        v5 = *(_QWORD *)(v5 + 8);
      }
    }
LABEL_38:
    v21 = a1 & 0x3FFFF;
    if ( !_bittest64(*(const signed __int64 **)(v5 + 32), v21) )
    {
      _bittestandset64(*(signed __int64 **)(v5 + 32), v21);
      ++qword_140E300A8;
    }
    v22 = *(_QWORD *)(v5 + 32);
    v23 = _bittest64((const signed __int64 *)(v22 + 0x8000), v21);
    if ( (a2 & 0x10000000) != 0 )
    {
      if ( !v23 )
      {
        _bittestandset64((signed __int64 *)(v22 + 0x8000), v21);
      }
    }
    else if ( v23 )
    {
      _bittestandreset64((signed __int64 *)(v22 + 0x8000), v21);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E30050);
    if ( v34 )
    {
      _InterlockedAnd64(v34, 0xFFFFFFFFFFFFFFF7uLL);
    }
    v25 = v13 & 7;
    if ( (unsigned __int64)(v25 - 1) <= 1 )
    {
      v26 = MiHugePfnPartition(v11);
      v27 = MiLockHugeRangeColorHeadAtDpc(v11);
      MiUnlinkHugeRange(v26, v2);
      _InterlockedAnd64((volatile signed __int64 *)v27, 0xFFFFFFFFFFFFFFF7uLL);
      MiInsertHugeRangeInList(0LL, v2, 4);
    }
    else if ( v25 != 4 )
    {
      v3 = 259;
    }
    LOBYTE(v24) = v33;
    MiUnlockHugePfn((__int64)v11, v24);
  }
LABEL_54:
  MiUnlockDynamicMemoryShared(v30, (__int64)CurrentThread);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E300C8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E300C8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E300C8);
  v28 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v28 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4[4], 0);
    ExFreePoolWithTag(v4, 0);
  }
  if ( v3 == -1073740748 )
  {
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
  }
  return v3;
}
