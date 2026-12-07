/*
 * XREFs of KiSatisfyThreadWait
 * Callers:
 *     KeWaitForMultipleObjects
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

__int64 __fastcall KiSatisfyThreadWait(
        struct _KPRCB *a1,
        __int64 BugCheckParameter1,
        ULONG_PTR a3,
        __int64 *a4,
        int a5)
{
  unsigned int v5; // r15d
  struct _KPRCB *v6; // rsi
  __int64 v7; // r12
  __int64 v9; // rcx
  char v10; // bl
  __int64 *v12; // rsi
  char v13; // al
  int v14; // ebx
  unsigned __int64 v15; // rdi
  volatile signed __int32 *v17; // r14
  __int64 *v18; // rcx
  __int64 **v19; // rax
  unsigned int v20; // edi
  ULONG_PTR v21; // rdx
  char v22; // al
  __int64 *v23; // rax
  char v24; // al
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  v6 = a1;
  v7 = *(_QWORD *)(BugCheckParameter1 + 200);
  v9 = *(_QWORD *)(BugCheckParameter1 + 976);
  v10 = a3;
  if ( v9 )
  {
    *(_QWORD *)(BugCheckParameter1 + 976) = 0LL;
    v23 = KeAbPreAcquire(v9, 0LL, 1LL);
    if ( v23 )
    {
      *((_BYTE *)v23 + 10) = 1;
    }
  }
  if ( a5 )
  {
    v12 = &a4[6 * (unsigned __int8)a5];
    do
    {
      if ( *((_BYTE *)a4 + 17) < 5u )
      {
        v17 = (volatile signed __int32 *)a4[4];
        if ( _interlockedbittestandset(v17, 7u) )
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
          while ( (*v17 & 0x80u) != 0 || _interlockedbittestandset(v17, 7u) );
        }
        if ( *((_BYTE *)a4 + 17) == 4 )
        {
          v18 = (__int64 *)*a4;
          v19 = (__int64 **)a4[1];
          if ( *(__int64 **)(*a4 + 8) != a4 || *v19 != a4 )
          {
            __fastfail(3u);
          }
          *v19 = v18;
          v18[1] = (__int64)v19;
        }
        _InterlockedAnd(v17, 0xFFFFFF7F);
        v5 = 0;
      }
      a4 += 6;
    }
    while ( a4 != v12 );
    v6 = a1;
  }
  v27 = 0LL;
  if ( (v10 & 2) != 0 )
  {
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v20 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v20);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    v21 = *(char *)(BugCheckParameter1 + 795);
    a3 = v21;
    v22 = *(_BYTE *)(v21 + BugCheckParameter1 + 824);
    if ( !v22 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v21, 2uLL, 0LL);
    }
    v24 = v22 - 1;
    *(_BYTE *)(v21 + BugCheckParameter1 + 824) = v24;
    if ( !v24 )
    {
      v25 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v21);
      *(_DWORD *)(BugCheckParameter1 + 856) = v25;
      if ( v25 < 1 << v21 && *(char *)(BugCheckParameter1 + 195) <= 31 )
      {
        v26 = KiComputeThreadPriority(BugCheckParameter1, 0, 0);
        a3 = (unsigned int)v26;
        if ( v26 < *(char *)(BugCheckParameter1 + 195) )
        {
          KiSetPriorityThread(BugCheckParameter1, &v27, v26);
        }
      }
    }
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  }
  v13 = *(_BYTE *)(BugCheckParameter1 + 112);
  v14 = v10 & 1;
  if ( (v13 & 0x38) != 0 )
  {
    if ( (v13 & 0x18) != 0 )
    {
      KiExitThreadWaitReschedule(v6, BugCheckParameter1, &v27);
    }
    else
    {
      LOBYTE(a3) = 1;
      KiProcessDeferredReadyList(v6, &v27, a3);
      KiDeliverApc(0LL, 0LL, 0LL);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
      }
      __writecr8(0LL);
    }
  }
  else
  {
    v15 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
    if ( v14 )
    {
      KiProcessDeferredReadyList(v6, &v27, (unsigned __int8)v15);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v15);
      }
      __writecr8(v15);
    }
  }
  return v7;
}
