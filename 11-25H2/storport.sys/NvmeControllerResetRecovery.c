/*
 * XREFs of NvmeControllerResetRecovery
 * Callers:
 *     NvmeAdapterFirmwareActivateResetWorker
 *     NvmeControllerCommandTimeoutDetectThread
 *     NvmeDeviceHierarchicalReset
 *     NvmeNamespaceSetUnresponsiveAttribute
 * Callees:
 *     IsNvmeControllerGone
 *     IsOutstandingRequestInNvmeControllerQueueEx
 *     NvmeAdapterCompleteAllRequestsForSurpriseRemove
 *     NvmeControllerCancelAllIoCompletionDPCs
 *     NvmeControllerCompletionDpcQuiesce
 *     NvmeControllerCompletionQueuePollingQuiesce
 *     NvmeControllerFreePendingZombieCommands
 *     NvmeControllerProcessPendingRequestForResetRecovery
 *     NvmeControllerQueuesReInit
 *     NvmeControllerReinitialize
 *     NvmeControllerReset
 *     NvmeControllerRestart
 *     NvmeControllerSubmissionQueueQuiesce
 *     StorEtwNvmeControllerEvent
 */

char __fastcall NvmeControllerResetRecovery(int *SystemArgument2, int a2)
{
  volatile signed __int32 *v4; // rcx
  char v5; // si
  int v6; // edi
  char v7; // bp
  unsigned int i; // edi
  char v9; // dl
  __int64 v10; // rcx
  int v11; // r14d
  unsigned int j; // r11d
  int v13; // r11d
  __int64 v14; // rdx
  __int64 v15; // r8
  bool v16; // zf
  __int64 v17; // rdx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rdi
  __int64 v22; // rax
  LARGE_INTEGER *v23; // rcx
  __int128 v24; // xmm1
  signed __int32 v26[8]; // [rsp+0h] [rbp-E8h] BYREF
  const wchar_t *v27; // [rsp+40h] [rbp-A8h]
  __int64 v28; // [rsp+48h] [rbp-A0h]
  const wchar_t *v29; // [rsp+50h] [rbp-98h]
  __int64 v30; // [rsp+58h] [rbp-90h]
  const wchar_t *v31; // [rsp+60h] [rbp-88h]
  __int64 v32; // [rsp+68h] [rbp-80h]
  const wchar_t *v33; // [rsp+70h] [rbp-78h]
  __int64 v34; // [rsp+78h] [rbp-70h]
  const wchar_t *v35; // [rsp+80h] [rbp-68h]
  __int64 v36; // [rsp+88h] [rbp-60h]
  const wchar_t *v37; // [rsp+90h] [rbp-58h]
  __int64 v38; // [rsp+98h] [rbp-50h]
  __int128 v39; // [rsp+A0h] [rbp-48h]
  __int128 v40; // [rsp+B0h] [rbp-38h]

  v4 = (volatile signed __int32 *)*((_QWORD *)SystemArgument2 + 161);
  v5 = 1;
  if ( !v4 || *(_DWORD *)(*((_QWORD *)SystemArgument2 + 16) + 84LL) != 1 )
  {
    v6 = -1073741436;
    v5 = 0;
    v7 = a2;
    goto LABEL_30;
  }
  if ( _InterlockedCompareExchange(v4, 1, 0) )
  {
    v6 = 259;
    goto LABEL_23;
  }
  v7 = a2;
  StorEtwNvmeControllerEvent(
    (__int64)SystemArgument2,
    1,
    4,
    (__int64)L"Controller reset recovery started",
    L"ResetReason",
    a2,
    &word_140155038,
    0,
    &word_140155038,
    0,
    &word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0);
  if ( FeatureFixTRIMAddSCSIPassthrough && IsNvmeControllerGone((__int64)SystemArgument2) )
  {
    NvmeAdapterCompleteAllRequestsForSurpriseRemove(*((_QWORD *)SystemArgument2 + 16));
    v6 = -1073741810;
    v5 = 0;
    _InterlockedExchange(*((volatile __int32 **)SystemArgument2 + 161), 0);
LABEL_30:
    v22 = SystemArgument2[298];
    v38 = 0LL;
    v37 = &word_140155038;
    v36 = 0LL;
    v35 = &word_140155038;
    v34 = 0LL;
    v33 = &word_140155038;
    v32 = 0LL;
    v31 = &word_140155038;
    v30 = v22;
    v29 = L"ControllerErrorState";
    v28 = v6;
    v27 = L"Status";
    StorEtwNvmeControllerEvent(
      (__int64)SystemArgument2,
      1,
      2,
      (__int64)L"Controller reset recovery failed",
      L"ResetReason",
      v7,
      L"ControllerState",
      *((_QWORD *)SystemArgument2 + 121),
      L"Status",
      v6,
      L"ControllerErrorState",
      v22,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0);
    goto LABEL_23;
  }
  _interlockedbittestandset(SystemArgument2 + 237, 1u);
  NvmeControllerCancelAllIoCompletionDPCs((__int64)SystemArgument2);
  NvmeControllerCompletionDpcQuiesce((__int64)SystemArgument2);
  if ( *((_QWORD *)SystemArgument2 + 91) )
  {
    for ( i = 0;
          i < *((unsigned __int16 *)SystemArgument2 + 11);
          ExpInterlockedFlushSList((PSLIST_HEADER)(*((_QWORD *)SystemArgument2 + 91) + 64LL + 192LL * i++)) )
    {
      ;
    }
  }
  NvmeControllerSubmissionQueueQuiesce((__int64)SystemArgument2);
  _interlockedbittestandset(SystemArgument2 + 268, 4u);
  NvmeControllerCompletionQueuePollingQuiesce((__int64)SystemArgument2);
  _interlockedbittestandreset(SystemArgument2 + 268, 4u);
  NvmeControllerProcessPendingRequestForResetRecovery((__int64)SystemArgument2, a2);
  *((_QWORD *)SystemArgument2 + 121) &= ~1uLL;
  v11 = NvmeControllerReset((__int64)SystemArgument2, v9, a2);
  if ( v11 >= 0 )
  {
    for ( j = 0; j < *((unsigned __int16 *)SystemArgument2 + 11); j = v13 + 1 )
    {
      if ( IsOutstandingRequestInNvmeControllerQueueEx(v10, *((_QWORD *)SystemArgument2 + 91) + 192LL * j) )
      {
        goto LABEL_18;
      }
    }
    if ( IsOutstandingRequestInNvmeControllerQueueEx(v10, *((_QWORD *)SystemArgument2 + 89)) )
    {
LABEL_18:
      KeBugCheckEx(0x176u, 4uLL, (ULONG_PTR)SystemArgument2, 0LL, 0LL);
    }
    NvmeControllerReinitialize((_SLIST_HEADER *)SystemArgument2, v14, v15);
  }
  else
  {
    v5 = 0;
    NvmeControllerQueuesReInit((__int64)SystemArgument2);
  }
  **(_QWORD **)(*((_QWORD *)SystemArgument2 + 161) + 40LL) = KeQueryUnbiasedInterruptTime();
  _InterlockedOr(v26, 0);
  _InterlockedCompareExchange(*((volatile signed __int32 **)SystemArgument2 + 161), 2, 1);
  _interlockedbittestandreset(SystemArgument2 + 237, 1u);
  _InterlockedExchange(*((volatile __int32 **)SystemArgument2 + 161), 0);
  NvmeControllerRestart((__int64)SystemArgument2);
  NvmeControllerFreePendingZombieCommands((__int64)SystemArgument2);
  v6 = v11;
  if ( v11 < 0 )
  {
    goto LABEL_30;
  }
  if ( !v11 )
  {
    StorEtwNvmeControllerEvent(
      (__int64)SystemArgument2,
      1,
      4,
      (__int64)L"Controller reset recovery succeeded",
      L"ResetReason",
      v7,
      &word_140155038,
      0,
      &word_140155038,
      0,
      &word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0);
  }
LABEL_23:
  if ( (SystemArgument2[340] & 0x10) != 0 )
  {
    v16 = *SystemArgument2 == 1314276178;
    v39 = 0LL;
    LODWORD(v39) = v6;
    BYTE4(v39) = v5;
    v40 = 0LL;
    if ( v16 )
    {
      v17 = *(_QWORD *)(*((_QWORD *)SystemArgument2 + 171) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
      v18 = *(_DWORD *)(v17 + 12);
      v19 = v17 + 64;
      _InterlockedOr(v26, 0);
      if ( v18 )
      {
        if ( v17 != -64 )
        {
          v20 = _InterlockedIncrement((volatile signed __int32 *)v17) % v18;
          v21 = v19 + ((unsigned __int64)v20 << 6);
          if ( (SystemArgument2[334] & 1) != 0 )
          {
            *(_DWORD *)(v21 + 4) = _InterlockedIncrement(SystemArgument2 + 352);
          }
          else
          {
            *(_DWORD *)(v21 + 4) = v20;
          }
          *(_DWORD *)v21 = 2;
          v23 = (LARGE_INTEGER *)(v21 + 8);
          if ( (SystemArgument2[334] & 2) != 0 )
          {
            KeQuerySystemTimePrecise(v23);
          }
          else
          {
            *v23 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          }
          v24 = v40;
          *(_OWORD *)(v21 + 16) = v39;
          *(_OWORD *)(v21 + 32) = v24;
        }
      }
    }
  }
  return v5;
}
