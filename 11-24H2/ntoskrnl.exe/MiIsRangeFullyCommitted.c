/*
 * XREFs of MiIsRangeFullyCommitted
 * Callers:
 *     MmProtectVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetProtoPteAddress
 */

__int64 __fastcall MiIsRangeFullyCommitted(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *ProtoPteAddress; // rbx
  __int64 v6; // r15
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v8; // r14d
  __int64 v9; // rdi
  signed __int64 *v10; // rdi
  __int64 *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v19; // rcx
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  __int64 v22; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  ProtoPteAddress = (_QWORD *)MiGetProtoPteAddress(a1, a2 >> 12, 2, &v21);
  if ( !ProtoPteAddress )
  {
    return 0LL;
  }
  v6 = MiGetProtoPteAddress(a1, a3 >> 12, 2, &v22);
  if ( !v6 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 1;
  v9 = ***(_QWORD ***)(a1 + 72);
  --CurrentThread->SpecialApcDisable;
  v10 = (signed __int64 *)(v9 + 40);
  v11 = KeAbPreAcquire((__int64)v10, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0, v11, (__int64)v10);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = v21;
  v13 = v22;
  while ( 1 )
  {
    v14 = v12 == v13 ? v6 : *(_QWORD *)(v12 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v12 + 44) - 1);
    while ( (unsigned __int64)ProtoPteAddress <= v14 )
    {
      if ( !*ProtoPteAddress )
      {
        v8 = 0;
        break;
      }
      ++ProtoPteAddress;
    }
    v13 = v22;
    if ( v21 == v22 )
    {
      break;
    }
    v12 = *(_QWORD *)(v21 + 16);
    v21 = v12;
    ProtoPteAddress = *(_QWORD **)(v12 + 8);
    if ( !ProtoPteAddress )
    {
      v8 = 0;
      break;
    }
  }
  if ( _InterlockedCompareExchange64(v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v19 = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)v19->ApcState.ApcListHead[0].Flink != v19 )
    {
      KiCheckForKernelApcDelivery(v19, v15, v16, v17);
    }
  }
  return v8;
}
