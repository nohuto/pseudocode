/*
 * XREFs of VidSchiProcessPeriodicNotificationCookie
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqiix_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqix_EtwWriteTransfer
 *     VidSchiCalculatePeriodicTargetFrameNumber
 */

void __fastcall VidSchiProcessPeriodicNotificationCookie(struct _VIDSCH_GLOBAL *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rdi
  _SLIST_HEADER *v7; // r15
  _SLIST_HEADER *v8; // rbx
  _SLIST_HEADER *v9; // r14
  ULONGLONG Alignment; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _VIDSCH_SYNC_OBJECT **v13; // rsi
  unsigned __int64 v14; // r12
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  struct _VIDSCH_GLOBAL *v32; // [rsp+20h] [rbp-59h]
  __int64 v33; // [rsp+20h] [rbp-59h]
  struct VIDSCH_HW_QUEUE **v34; // [rsp+28h] [rbp-51h]
  struct VIDSCH_HW_QUEUE **v35; // [rsp+28h] [rbp-51h]
  struct _VIDSCH_GLOBAL *v36; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v37[2]; // [rsp+58h] [rbp-21h] BYREF
  char v38; // [rsp+68h] [rbp-11h]
  int v39; // [rsp+6Ch] [rbp-Dh]
  _QWORD v40[4]; // [rsp+70h] [rbp-9h] BYREF
  __int16 v41; // [rsp+90h] [rbp+17h]
  int v42; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int64 v43; // [rsp+E8h] [rbp+6Fh] BYREF

  v3 = *(unsigned int *)(a2 + 48);
  v5 = *(unsigned int *)(a2 + 52);
  v7 = (_SLIST_HEADER *)*((_QWORD *)a1 + v3 + 429);
  v8 = v7 + 2773;
  v9 = v7 + 2772;
  if ( (byte_140082201 & 4) != 0 )
  {
    McTemplateK0qqix_EtwWriteTransfer((__int64)a1, a2, a3, v3, v5, v8->Alignment, v9->Alignment);
  }
  ExpInterlockedPushEntrySList(v7 + 4936, (PSLIST_ENTRY)(a2 + 16));
  v41 = 0;
  v40[0] = (char *)a1 + 1984;
  AcquireSpinLock::Acquire((Acquire *)v40);
  v36 = a1;
  v38 = 0;
  v37[1] = v37;
  v37[0] = v37;
  v39 = 2;
  Alignment = v7[4935].Alignment;
  if ( Alignment
    && (v13 = *(struct _VIDSCH_SYNC_OBJECT ***)(Alignment + 8LL * (unsigned __int8)v5)) != 0LL
    && *((_DWORD *)v13 + 6) == (_DWORD)v5 )
  {
    v14 = v8->Alignment;
    v15 = v9->Alignment;
    v16 = v8->Alignment;
    v42 = 0;
    v17 = VidSchiCalculatePeriodicTargetFrameNumber((__int64)v13, v16, v15, &v42, a1, (__int64)v7);
    v20 = v17;
    v43 = v17;
    if ( v13[6] == (struct _VIDSCH_SYNC_OBJECT *)v17 )
    {
      WdLogSingleEntry1(1LL, v17);
      WdLogGlobalForLineNumber = 9543;
      DxgkLogInternalTriageEvent(
        v28,
        0x40000LL,
        v29,
        (__int64)L"New periodic monitored fence value has the same value as the last signaled value %d",
        v20,
        0LL,
        0LL,
        0LL);
    }
    else if ( (unsigned __int64)v13[6] > v17 )
    {
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, (const EVENT_DESCRIPTOR *)"h", v19, 25);
      }
      WdLogSingleEntry2(1LL, v20, (__int64)v13[6]);
      v35 = (struct VIDSCH_HW_QUEUE **)v13[6];
      WdLogGlobalForLineNumber = 9557;
      DxgkLogInternalTriageEvent(
        v30,
        0x40000LL,
        v31,
        (__int64)L"New periodic monitored fence value %d is less than the last signaled value %d",
        v20,
        (__int64)v35,
        0LL,
        0LL);
    }
    else
    {
      v21 = VidSchiSignalSyncObjectsFromCpu((struct HwQueueStagingList *)&v36, 1u, v13, 0, (char *)&v43, 0LL);
      if ( v21 < 0 )
      {
        v25 = v21;
        WdLogSingleEntry3(1LL, *((unsigned int *)v13 + 2), v5, v21);
        v33 = *((unsigned int *)v13 + 2);
        WdLogGlobalForLineNumber = 9574;
        DxgkLogInternalTriageEvent(
          v26,
          0x40000LL,
          v27,
          (__int64)L"Failed to signal periodic monitored fence with VidPnSourceID:%d NotificationID:%u, returning 0x%I64x",
          v33,
          v5,
          v25,
          0LL);
      }
      else
      {
        v24 = v43;
        v13[6] = (struct _VIDSCH_SYNC_OBJECT *)v43;
        if ( (byte_140082201 & 4) != 0 )
        {
          LODWORD(v34) = v5;
          LODWORD(v32) = *((_DWORD *)v13 + 2);
          McTemplateK0pqqiix_EtwWriteTransfer(v24, v22, v23, *v13, v32, v34, v14, 0LL, v24);
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, v5);
    WdLogGlobalForLineNumber = 9514;
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"Storage for periodic monitored fence notification %d is invalid",
      v5,
      0LL,
      0LL,
      0LL);
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v36);
  AcquireSpinLock::Release((AcquireSpinLock *)v40);
}
