/*
 * XREFs of KeAdjustWobPriority
 * Callers:
 *     IopProcessWorkItem
 *     PspUpdateContainerImpersonation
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

char __fastcall KeAdjustWobPriority(__int64 BugCheckParameter1, int a2)
{
  ULONG_PTR v3; // rbp
  unsigned __int8 CurrentIrql; // di
  unsigned int v5; // esi
  ULONG_PTR v6; // rcx
  char v7; // al
  char v8; // al
  int v9; // eax
  bool v10; // zf
  char result; // al
  char v12; // al
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v6 = *(char *)(BugCheckParameter1 + 795);
  if ( (_DWORD)v6 != 32 )
  {
    v8 = *(_BYTE *)(v6 + BugCheckParameter1 + 824);
    if ( !v8 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v6, 2uLL, 0LL);
    }
    v12 = v8 - 1;
    *(_BYTE *)(v6 + BugCheckParameter1 + 824) = v12;
    if ( !v12 )
    {
      *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v6;
    }
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  }
  if ( (_DWORD)v3 != 32 )
  {
    *(_BYTE *)(BugCheckParameter1 + 795) = v3;
    v7 = *(_BYTE *)(v3 + BugCheckParameter1 + 824);
    if ( v7 == -1 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v3, 1uLL, 0LL);
    }
    *(_BYTE *)(v3 + BugCheckParameter1 + 824) = v7 + 1;
    *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v3;
  }
  v9 = KiComputeThreadPriority((PKTHREAD)BugCheckParameter1, 0, 0);
  KiSetPriorityThread((PKTHREAD)BugCheckParameter1, &v13, v9);
  v10 = v13 == 0;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( !v10 )
  {
    return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v13, CurrentIrql);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
