/*
 * XREFs of KeTimeOutQueueWaiters
 * Callers:
 *     ExpWorkerFactoryManagerThread
 *     ExpWorkQueueManagerThread
 *     NtSetInformationWorkerFactory
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeTimeOutQueueWaiters(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebp
  unsigned __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v8; // rdi
  unsigned int v9; // r13d
  __int64 v10; // rdx
  __int64 v12; // rax

  v4 = 0;
  v6 = (unsigned __int64)((a2 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v8 = *(_QWORD **)(a1 + 16);
  while ( 1 )
  {
    v9 = v4;
    if ( v8 == (_QWORD *)(a1 + 8) || v4 >= a3 )
    {
      break;
    }
    v10 = (__int64)v8;
    v8 = (_QWORD *)v8[1];
    if ( *(_BYTE *)(v10 + 16) == 3 )
    {
      if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(*(_QWORD *)(v10 + 24) + 436LL) < (unsigned int)v6 )
      {
        break;
      }
      v12 = *(_QWORD *)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || *v8 != v10 )
      {
        __fastfail(3u);
      }
      *v8 = v12;
      *(_QWORD *)(v12 + 8) = v8;
      ++v4;
      if ( !(unsigned __int8)KiTryUnwaitThread((__int64)KeGetCurrentPrcb(), v10, 258LL, 0LL) )
      {
        v4 = v9;
      }
    }
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher((unsigned __int64)KeGetCurrentPrcb(), 0, 1, 0, CurrentIrql);
  return v4;
}
