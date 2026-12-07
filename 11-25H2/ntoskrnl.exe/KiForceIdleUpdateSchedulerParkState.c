/*
 * XREFs of ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 * Callers:
 *     ?KiForceIdleStartDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleStopDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeAndAffinityEx2
 *     KeCheckProcessorAffinityEx
 *     KeCountSetBitsAffinityEx
 *     KeGetPrcb
 *     KeInsertQueueDpc
 *     KeRemoveQueueDpcEx
 *     KeYieldProcessorEx
 *     KiCheckPrcbAffinityEx
 *     KiSendSoftwareInterrupt
 *     memset_0
 */

void __fastcall KiForceIdleUpdateSchedulerParkState(unsigned __int8 a1)
{
  unsigned __int64 v1; // r14
  struct _KPRCB *CurrentPrcb; // rdi
  int v3; // ebx
  __int64 i; // rbx
  int v5; // ebx
  unsigned int j; // edi
  __int64 Prcb; // rbx
  struct _KPRCB *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // si
  int v12; // ecx
  signed __int32 v13[8]; // [rsp+8h] [rbp-100h] BYREF
  _DWORD v14[4]; // [rsp+28h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v15; // [rsp+38h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v16; // [rsp+148h] [rbp+40h] BYREF

  v1 = a1;
  memset_0(&v15.8, 0, sizeof(v15.8));
  memset_0(&v16.8, 0, sizeof(v16.8));
  CurrentPrcb = KeGetCurrentPrcb();
  v16.Reserved = 0;
  *(_DWORD *)&v16.Count = 2097153;
  memset_0(&v16.8, 0, sizeof(v16.8));
  if ( KiForceIdlePendingDpcCount )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
    {
      if ( KeRemoveQueueDpcEx((PRKDPC)(*((_QWORD *)&KiProcessorBlock + i) + 35496LL), 0) )
      {
        _InterlockedDecrement(&KiForceIdlePendingDpcCount);
      }
      else
      {
        KeAddProcessorAffinityEx(&v16.Count, i);
      }
    }
    v3 = 0;
  }
  else
  {
    v3 = 1;
  }
  while ( KiForceIdlePendingDpcCount )
  {
    _mm_pause();
  }
  if ( (_BYTE)v1 )
  {
    v15.Reserved = 0;
    *(_DWORD *)&v15.Count = 2097153;
    memset_0(&v15.8, 0, sizeof(v15.8));
    KiCopyAffinityEx(&v15, 0x20u, (struct _KAFFINITY_EX *)&KeActiveProcessors);
  }
  else
  {
    _InterlockedOr(v13, 0);
    v15.Reserved = 0;
    *(_DWORD *)&v15.Count = 2097153;
    memset_0(&v15.8, 0, sizeof(v15.8));
    KiCopyAffinityEx(&v15, v15.Size, &KiForceIdleUnparkRestoreMask);
    KiOrAffinityEx(&v15, &KiForceIdleSoftParkRestoreMask, &v15, v15.Size);
  }
  if ( !v3 )
  {
    KeAndAffinityEx2(&v15, &v16, (__int64)&v15);
  }
  v5 = KeCountSetBitsAffinityEx(&v15.Count);
  if ( (unsigned int)KeCheckProcessorAffinityEx(&v15.Count, CurrentPrcb->Number) )
  {
    KiForceIdlePendingDpcCount = v5 - 1;
  }
  else
  {
    KiForceIdlePendingDpcCount = v5;
  }
  for ( j = 0; j < (unsigned int)KeNumberProcessors_0; ++j )
  {
    Prcb = KeGetPrcb(j);
    if ( KiCheckPrcbAffinityEx(&v15, Prcb) )
    {
      if ( v8 == KeGetCurrentPrcb() )
      {
        LOBYTE(v8) = v1;
        KiForceIdleParkUnparkProcessor((struct _KPRCB *)Prcb, (__int64)v8, v9, v10);
      }
      else
      {
        KeInsertQueueDpc((PRKDPC)(Prcb + 35496), (PVOID)v1, 0LL);
      }
    }
    else if ( !(_BYTE)v1 )
    {
      v11 = 0;
      v14[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(Prcb + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v14);
        }
        while ( *(_QWORD *)(Prcb + 48) );
      }
      if ( (*(_BYTE *)(Prcb + 35) & 1) == 0
        && (*(_DWORD *)(Prcb + 33752) | *(_DWORD *)(*(_QWORD *)(Prcb + 36424) + 8LL) || *(_QWORD *)(Prcb + 33840)) )
      {
        *(_BYTE *)(Prcb + 14523) = 1;
        v11 = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)(Prcb + 48), 0LL);
      if ( v11 )
      {
        v12 = *(_DWORD *)(Prcb + 36);
        if ( KeGetPcr()->Prcb.Number != v12 )
        {
          KiSendSoftwareInterrupt(v12, 2);
        }
      }
    }
  }
}
