/*
 * XREFs of KiExitThreadWait
 * Callers:
 *     KeWaitForMultipleObjects
 *     KiCommitThreadWait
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

__int64 __fastcall KiExitThreadWait(struct _KPRCB *a1, __int64 BugCheckParameter1, ULONG_PTR a3)
{
  char v3; // bl
  __int64 result; // rax
  int v7; // ebx
  unsigned __int64 v8; // rdi
  unsigned int v9; // esi
  ULONG_PTR v10; // r9
  char v11; // al
  char v12; // al
  unsigned int v13; // edx
  int v14; // eax
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = a3;
  v15 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v10 = *(char *)(BugCheckParameter1 + 795);
    v11 = *(_BYTE *)(v10 + BugCheckParameter1 + 824);
    if ( !v11 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v10, 2uLL, 0LL);
    }
    v12 = v11 - 1;
    *(_BYTE *)(v10 + BugCheckParameter1 + 824) = v12;
    if ( !v12 )
    {
      v13 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v10);
      *(_DWORD *)(BugCheckParameter1 + 856) = v13;
      if ( v13 < 1 << v10 && *(char *)(BugCheckParameter1 + 195) <= 31 )
      {
        v14 = KiComputeThreadPriority((PKTHREAD)BugCheckParameter1, 0, 0);
        if ( v14 < *(char *)(BugCheckParameter1 + 195) )
        {
          KiSetPriorityThread((PKTHREAD)BugCheckParameter1, &v15, v14);
        }
      }
    }
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  result = *(unsigned __int8 *)(BugCheckParameter1 + 112);
  v7 = v3 & 1;
  if ( (result & 0x38) != 0 )
  {
    if ( (result & 0x18) != 0 )
    {
      return KiExitThreadWaitReschedule(a1, BugCheckParameter1, &v15);
    }
    else
    {
      KiProcessDeferredReadyList(a1, &v15, 1u);
      KiDeliverApc(0, 0LL, 0LL);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
      }
      __writecr8(0LL);
    }
  }
  else
  {
    v8 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
    if ( v7 )
    {
      LOBYTE(result) = KiProcessDeferredReadyList(a1, &v15, v8);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
      }
      __writecr8(v8);
    }
  }
  return result;
}
