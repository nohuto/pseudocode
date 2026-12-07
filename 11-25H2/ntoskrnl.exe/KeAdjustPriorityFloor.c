/*
 * XREFs of KeAdjustPriorityFloor
 * Callers:
 *     EtwpThreadRundownApc
 *     EtwpTraceThreadRundownWithStack
 *     PsAdjustWin32kPriorityFloor
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

__int64 __fastcall KeAdjustPriorityFloor(__int64 BugCheckParameter1, int a2, int a3)
{
  ULONG_PTR v4; // r14
  ULONG_PTR v5; // rbp
  unsigned __int8 CurrentIrql; // di
  unsigned int v7; // esi
  char v8; // cl
  char v9; // al
  char v10; // al
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  bool v14; // zf
  __int64 result; // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = 0LL;
  v4 = a3;
  v5 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  if ( (_DWORD)v4 )
  {
    v8 = *(_BYTE *)(v4 + BugCheckParameter1 + 824);
    if ( v8 == -1 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v4, 1uLL, 0LL);
    }
    *(_BYTE *)(v4 + BugCheckParameter1 + 824) = v8 + 1;
    *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v4;
  }
  if ( (_DWORD)v5 )
  {
    v9 = *(_BYTE *)(v5 + BugCheckParameter1 + 824);
    if ( !v9 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v5, 2uLL, 0LL);
    }
    v10 = v9 - 1;
    *(_BYTE *)(v5 + BugCheckParameter1 + 824) = v10;
    if ( !v10 )
    {
      *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v5;
    }
  }
  v11 = KiComputeThreadPriority(BugCheckParameter1, 0, 0);
  KiSetPriorityThread(BugCheckParameter1, &v16, v11);
  v14 = v16 == 0;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( v14 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    LOBYTE(v13) = CurrentIrql;
    return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v16, v13);
  }
  return result;
}
