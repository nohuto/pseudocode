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
  void *v1; // r14
  struct _KPRCB *CurrentPrcb; // rdi
  int v3; // ebx
  __int64 i; // rbx
  int v5; // ebx
  unsigned int j; // edi
  __int64 Prcb; // rbx
  struct _KPRCB *v8; // rdx
  char v9; // si
  int v10; // ecx
  signed __int32 v11[8]; // [rsp+8h] [rbp-100h] BYREF
  _DWORD v12[4]; // [rsp+28h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v13; // [rsp+38h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v14; // [rsp+148h] [rbp+40h] BYREF

  v1 = (void *)a1;
  memset_0(&v13.8, 0, sizeof(v13.8));
  memset_0(&v14.8, 0, sizeof(v14.8));
  CurrentPrcb = KeGetCurrentPrcb();
  v14.Reserved = 0;
  *(_DWORD *)&v14.Count = 2097153;
  memset_0(&v14.8, 0, sizeof(v14.8));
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
        KeAddProcessorAffinityEx(&v14.Count, i);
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
    v13.Reserved = 0;
    *(_DWORD *)&v13.Count = 2097153;
    memset_0(&v13.8, 0, sizeof(v13.8));
    KiCopyAffinityEx(&v13, 0x20u, (struct _KAFFINITY_EX *)&KeActiveProcessors);
  }
  else
  {
    _InterlockedOr(v11, 0);
    v13.Reserved = 0;
    *(_DWORD *)&v13.Count = 2097153;
    memset_0(&v13.8, 0, sizeof(v13.8));
    KiCopyAffinityEx(&v13, v13.Size, &KiForceIdleUnparkRestoreMask);
    KiOrAffinityEx(&v13, &KiForceIdleSoftParkRestoreMask, &v13, v13.Size);
  }
  if ( !v3 )
  {
    KeAndAffinityEx2(&v13, &v14, &v13);
  }
  v5 = KeCountSetBitsAffinityEx(&v13.Count);
  if ( (unsigned int)KeCheckProcessorAffinityEx(&v13.Count, CurrentPrcb->Number) )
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
    if ( KiCheckPrcbAffinityEx(&v13, (struct _KPRCB *)Prcb) )
    {
      if ( v8 == KeGetCurrentPrcb() )
      {
        KiForceIdleParkUnparkProcessor((struct _KPRCB *)Prcb, (char)v1);
      }
      else
      {
        KeInsertQueueDpc((PRKDPC)(Prcb + 35496), v1, 0LL);
      }
    }
    else if ( !(_BYTE)v1 )
    {
      v9 = 0;
      v12[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(Prcb + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v12);
        }
        while ( *(_QWORD *)(Prcb + 48) );
      }
      if ( (*(_BYTE *)(Prcb + 35) & 1) == 0
        && (*(_DWORD *)(Prcb + 33752) | *(_DWORD *)(*(_QWORD *)(Prcb + 36424) + 8LL) || *(_QWORD *)(Prcb + 33840)) )
      {
        *(_BYTE *)(Prcb + 14523) = 1;
        v9 = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)(Prcb + 48), 0LL);
      if ( v9 )
      {
        v10 = *(_DWORD *)(Prcb + 36);
        if ( KeGetPcr()->Prcb.Number != v10 )
        {
          KiSendSoftwareInterrupt(v10, 2);
        }
      }
    }
  }
}
