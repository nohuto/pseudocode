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
  bool v12; // zf
  __int64 result; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0LL;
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
  v11 = KiComputeThreadPriority((PKTHREAD)BugCheckParameter1, 0, 0);
  KiSetPriorityThread((PKTHREAD)BugCheckParameter1, &v14, v11);
  v12 = v14 == 0;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( v12 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    LOBYTE(result) = KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v14, CurrentIrql);
  }
  return result;
}
