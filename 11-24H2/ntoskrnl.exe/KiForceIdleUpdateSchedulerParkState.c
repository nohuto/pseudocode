/*
 * XREFs of ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 * Callers:
 *     ?KiForceIdleStartDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleStopDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     Feature_ForceIdleReschedulingFix__private_IsEnabledDeviceUsageNoInline
 *     KeAddProcessorAffinityEx
 *     KeAndAffinityEx2
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeInsertQueueDpc
 *     KeRemoveQueueDpcEx
 *     KeYieldProcessorEx
 *     KiCheckPrcbAffinityEx
 *     KiSendSoftwareInterrupt
 *     memmove
 *     memset_0
 */

void __fastcall KiForceIdleUpdateSchedulerParkState(unsigned __int8 a1)
{
  void *v1; // rsi
  struct _KPRCB *CurrentPrcb; // r14
  int v3; // edi
  unsigned int i; // ebx
  unsigned __int16 Size; // r9
  wchar_t j; // cx
  wchar_t v7; // bx
  __int64 v8; // rax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // cx
  unsigned __int16 Count; // bx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // edx
  $B38C3B1372D6E954799962D5DD404846 *v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rax
  int v18; // edx
  $B38C3B1372D6E954799962D5DD404846 *v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rax
  struct _KPRCB *v22; // rax
  unsigned int k; // edi
  __int64 Prcb; // rbx
  struct _KPRCB *v25; // rdx
  char v26; // r14
  int v27; // ecx
  signed __int32 v28[8]; // [rsp+8h] [rbp-100h] BYREF
  unsigned int v29; // [rsp+28h] [rbp-E0h] BYREF
  int v30; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 *v31[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int16 v32; // [rsp+40h] [rbp-C8h]
  int v33; // [rsp+42h] [rbp-C6h]
  __int16 v34; // [rsp+46h] [rbp-C2h]
  struct _KAFFINITY_EX v35; // [rsp+58h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v36; // [rsp+168h] [rbp+60h] BYREF

  v1 = (void *)a1;
  memset_0(&v35.8, 0, sizeof(v35.8));
  memset_0(&v36.8, 0, sizeof(v36.8));
  CurrentPrcb = KeGetCurrentPrcb();
  *(_QWORD *)&v36.Count = 2097153LL;
  memset_0(&v36.8, 0, sizeof(v36.8));
  if ( KiForceIdlePendingDpcCount )
  {
    for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
    {
      if ( KeRemoveQueueDpcEx((PRKDPC)(KiProcessorBlock[i] + 35480), 0) )
      {
        _InterlockedDecrement(&KiForceIdlePendingDpcCount);
      }
      else
      {
        KeAddProcessorAffinityEx(&v36.Count, i);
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
  if ( !(_BYTE)v1 )
  {
    _InterlockedOr(v28, 0);
    v35.Size = 32;
    memset_0(&v35.8, 0, sizeof(v35.8));
    Size = v35.Size;
    j = 0;
    v7 = KiForceIdleUnparkRestoreMask[0];
    v35.Reserved = 0;
    if ( KiForceIdleUnparkRestoreMask[0] > v35.Size )
    {
      v7 = v35.Size;
    }
    v35.Count = v7;
    if ( !v7 )
    {
      goto LABEL_18;
    }
    memmove(&v35.8, &unk_140E0ADC8, 8LL * v7);
    for ( j = v7; ; ++j )
    {
      Size = v35.Size;
LABEL_18:
      if ( j >= Size )
      {
        break;
      }
      v8 = j;
      v35.Bitmap[v8] = 0LL;
    }
    KiOrAffinityEx(&v35, &KiForceIdleSoftParkRestoreMask, &v35, Size);
    goto LABEL_26;
  }
  v35.Size = 32;
  memset_0(&v35.8, 0, sizeof(v35.8));
  v9 = 32;
  v10 = 0;
  Count = KeActiveProcessors.Count;
  v35.Reserved = 0;
  if ( KeActiveProcessors.Count > 0x20u )
  {
    Count = 32;
  }
  v35.Count = Count;
  if ( Count )
  {
    memmove(&v35.8, &KeActiveProcessors.8, 8LL * Count);
    v9 = v35.Size;
    v10 = Count;
    Count = v35.Count;
  }
  if ( v10 < v9 )
  {
    do
    {
      v12 = v10++;
      v35.Bitmap[v12] = 0LL;
    }
    while ( v10 < v35.Size );
LABEL_26:
    Count = v35.Count;
  }
  if ( !v3 )
  {
    KeAndAffinityEx2(&v35, &v36, &v35);
    Count = v35.Count;
  }
  v13 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number) >> 6;
  if ( (unsigned int)v13 < Count
    && ((v35.Bitmap[v13] >> (*((_BYTE *)KiGlobalState + 4 * CurrentPrcb->Number) & 0x3F)) & 1) != 0 )
  {
    v14 = 0;
    if ( Count )
    {
      v15 = &v35.8;
      v16 = Count;
      do
      {
        v17 = v15->Bitmap[0];
        v15 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v15 + 8);
        v14 += __popcnt(v17);
        --v16;
      }
      while ( v16 );
    }
    KiForceIdlePendingDpcCount = v14 - 1;
  }
  else
  {
    v18 = 0;
    if ( Count )
    {
      v19 = &v35.8;
      v20 = Count;
      do
      {
        v21 = v19->Bitmap[0];
        v19 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v19 + 8);
        v18 += __popcnt(v21);
        --v20;
      }
      while ( v20 );
    }
    KiForceIdlePendingDpcCount = v18;
  }
  if ( (unsigned int)Feature_ForceIdleReschedulingFix__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( k = 0; k < (unsigned int)KeNumberProcessors_0; ++k )
    {
      Prcb = KeGetPrcb(k);
      if ( KiCheckPrcbAffinityEx(&v35, (struct _KPRCB *)Prcb) )
      {
        if ( v25 == KeGetCurrentPrcb() )
        {
          KiForceIdleParkUnparkProcessor((struct _KPRCB *)Prcb, (char)v1);
        }
        else
        {
          KeInsertQueueDpc((PRKDPC)(Prcb + 35480), v1, 0LL);
        }
      }
      else if ( !(_BYTE)v1 )
      {
        v26 = 0;
        v30 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(Prcb + 48), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v30);
          }
          while ( *(_QWORD *)(Prcb + 48) );
        }
        if ( (*(_BYTE *)(Prcb + 35) & 1) == 0
          && (*(_DWORD *)(Prcb + 33752) | *(_DWORD *)(*(_QWORD *)(Prcb + 36424) + 8LL) || *(_QWORD *)(Prcb + 33840)) )
        {
          *(_BYTE *)(Prcb + 14523) = 1;
          v26 = 1;
        }
        _InterlockedAnd64((volatile signed __int64 *)(Prcb + 48), 0LL);
        if ( v26 )
        {
          v27 = *(_DWORD *)(Prcb + 36);
          if ( KeGetPcr()->Prcb.Number != v27 )
          {
            KiSendSoftwareInterrupt(v27, 2);
          }
        }
      }
    }
  }
  else
  {
    v31[1] = (unsigned __int16 *)v35.Bitmap[0];
    v31[0] = (unsigned __int16 *)&v35;
    v29 = 0;
    v33 = 0;
    v34 = 0;
    v32 = 0;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v29, v31) )
    {
      v22 = (struct _KPRCB *)KeGetPrcb(v29);
      if ( v22 == KeGetCurrentPrcb() )
      {
        KiForceIdleParkUnparkProcessor(v22, (char)v1);
      }
      else
      {
        KeInsertQueueDpc(&v22->ForceIdleDpc, v1, 0LL);
      }
    }
  }
}
