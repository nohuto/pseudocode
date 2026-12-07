/*
 * XREFs of KiFastExitThreadWait
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

__int64 __fastcall KiFastExitThreadWait(struct _KPRCB *a1, __int64 BugCheckParameter1, ULONG_PTR a3)
{
  char v3; // bl
  unsigned int v6; // esi
  __int64 result; // rax
  int v8; // ebx
  unsigned __int64 v9; // rdi
  unsigned int v10; // esi
  ULONG_PTR v11; // r9
  char v12; // al
  char v13; // al
  unsigned int v14; // edx
  int v15; // eax
  signed __int32 v16[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v3 = a3;
  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  _InterlockedOr(v16, 0);
  if ( *(_QWORD *)(BugCheckParameter1 + 64) )
  {
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  v17 = 0LL;
  if ( (v3 & 2) != 0 )
  {
    v10 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v11 = *(char *)(BugCheckParameter1 + 795);
    a3 = v11;
    v12 = *(_BYTE *)(v11 + BugCheckParameter1 + 824);
    if ( !v12 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v11, 2uLL, 0LL);
    }
    v13 = v12 - 1;
    *(_BYTE *)(v11 + BugCheckParameter1 + 824) = v13;
    if ( !v13 )
    {
      v14 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v11);
      *(_DWORD *)(BugCheckParameter1 + 856) = v14;
      if ( v14 < 1 << v11 && *(char *)(BugCheckParameter1 + 195) <= 31 )
      {
        v15 = KiComputeThreadPriority(BugCheckParameter1, 0, 0);
        if ( v15 < *(char *)(BugCheckParameter1 + 195) )
        {
          KiSetPriorityThread(BugCheckParameter1, &v17, v15);
        }
      }
    }
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  result = *(unsigned __int8 *)(BugCheckParameter1 + 112);
  v8 = v3 & 1;
  if ( (result & 0x38) != 0 )
  {
    if ( (result & 0x18) != 0 )
    {
      return KiExitThreadWaitReschedule(a1, BugCheckParameter1, &v17);
    }
    else
    {
      LOBYTE(a3) = 1;
      KiProcessDeferredReadyList(a1, &v17, a3);
      result = KiDeliverApc(0LL, 0LL, 0LL);
      if ( KiIrqlFlags )
      {
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
      }
      __writecr8(0LL);
    }
  }
  else
  {
    v9 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
    if ( v8 )
    {
      return KiProcessDeferredReadyList(a1, &v17, (unsigned __int8)v9);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v9);
      }
      __writecr8(v9);
    }
  }
  return result;
}
