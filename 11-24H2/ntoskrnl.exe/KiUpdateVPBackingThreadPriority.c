/*
 * XREFs of KiUpdateVPBackingThreadPriority
 * Callers:
 *     ?KiStartRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KTHREAD@@@Z
 *     KeYieldExecution
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferredReadySingleThread
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiStartRescheduleContext
 *     KiSwapThread
 * Callees:
 *     EtwTraceXSchedulerPriorityUpdate
 *     KeBugCheckEx
 *     KiComputeThreadPriority
 *     KiPrcbArrayForIsolationWidth
 *     KiReadGuestSchedulerAssistPriority
 *     KiUpdateThreadPriority
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiUpdateVPBackingThreadPriority(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3, char a4)
{
  bool v5; // zf
  int v9; // eax
  int v10; // r8d
  int v11; // r15d
  int v12; // ebp
  int v13; // eax
  __int64 v14; // rdx
  int v15; // edi
  int v16; // ecx
  _DWORD *v17; // rdx
  char v18; // dl
  int v19; // edx
  struct _KPRCB **v20; // rsi
  __int64 v21; // r14
  char v22; // al
  char v23; // al
  struct _KPRCB *v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26[6]; // [rsp+38h] [rbp-30h] BYREF
  struct _KPRCB **v27; // [rsp+70h] [rbp+8h] BYREF
  __int64 v28; // [rsp+80h] [rbp+18h] BYREF

  v28 = a3;
  v5 = (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0;
  v25 = 0LL;
  if ( v5 )
  {
    return 0;
  }
  _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x100000u);
  v9 = KiReadGuestSchedulerAssistPriority(BugCheckParameter1, &v25);
  v10 = *(_DWORD *)(BugCheckParameter1 + 1024);
  v11 = v9;
  if ( v9 != v10 )
  {
    v18 = *(_BYTE *)((char)v9 + BugCheckParameter1 + 824);
    if ( v18 == -1 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, (char)v9, 1uLL, 0LL);
    }
    *(_BYTE *)((char)v9 + BugCheckParameter1 + 824) = v18 + 1;
    *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v9;
    if ( v10 != 32 )
    {
      v22 = *(_BYTE *)((char)v10 + BugCheckParameter1 + 824);
      if ( !v22 )
      {
        KeBugCheckEx(0x157u, BugCheckParameter1, (char)v10, 2uLL, 0LL);
      }
      v23 = v22 - 1;
      *(_BYTE *)((char)v10 + BugCheckParameter1 + 824) = v23;
      if ( !v23 )
      {
        *(_DWORD *)(BugCheckParameter1 + 856) ^= 1 << v10;
      }
    }
    *(_DWORD *)(BugCheckParameter1 + 1024) = v11;
  }
  v12 = *(char *)(BugCheckParameter1 + 195);
  if ( !a4 )
  {
    *(_BYTE *)(BugCheckParameter1 + 870) = 0;
    *(_WORD *)(BugCheckParameter1 + 518) &= 0xF00Fu;
  }
  v13 = KiComputeThreadPriority((struct _KTHREAD *)BugCheckParameter1, 0, 0);
  v15 = v13;
  if ( v13 != v12 )
  {
    KiUpdateThreadPriority((struct _KPRCB *)a2, v14, (struct _KTHREAD *)BugCheckParameter1, v13, a2 != 0);
  }
  v16 = *(unsigned __int8 *)(BugCheckParameter1 + 1122);
  if ( *(_BYTE *)(BugCheckParameter1 + 1122) )
  {
    v17 = *(_DWORD **)(BugCheckParameter1 + 968);
    if ( v17 )
    {
      if ( v17[7] || v17[8] || (v17[5] & 0x4000) != 0 || (*v17 & 0x200000) != 0 )
      {
        v16 = 0;
      }
    }
  }
  if ( v16 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
  {
    *(_BYTE *)(BugCheckParameter1 + 516) = v16;
    if ( a2 )
    {
      v19 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
      v26[0] = a2;
      v27 = 0LL;
      LODWORD(v28) = 0;
      KiPrcbArrayForIsolationWidth((__int64)v26, v19, &v27, &v28);
      if ( (_DWORD)v28 )
      {
        v20 = v27;
        v21 = (unsigned int)v28;
        do
        {
          v24 = *v20;
          (*v20)->PriorityState[64].AllFields ^= (*(_BYTE *)(BugCheckParameter1 + 516) ^ (*v20)->PriorityState[64].AllFields) & 7;
          KiUpdateThreadQosGroupingSummaries(v24);
          ++v20;
          --v21;
        }
        while ( v21 );
      }
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0xFFEFFFFF);
  }
  if ( v12 != v15 && (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
  {
    EtwTraceXSchedulerPriorityUpdate(BugCheckParameter1, v12, v11, v15, (char *)&v25);
  }
  return 1;
}
