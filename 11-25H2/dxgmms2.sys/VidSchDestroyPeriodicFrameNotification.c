/*
 * XREFs of VidSchDestroyPeriodicFrameNotification
 * Callers:
 *     VidSchCreatePeriodicFrameNotification
 *     VidSchiClearPeriodicFrameNotifications
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqxxqpp_EtwWriteTransfer
 *     VidSchControlVSyncAdapter
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VidSchDestroyPeriodicFrameNotification(_DWORD *P, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rsi
  _EX_TIMER *v5; // rcx
  unsigned int *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // esi
  unsigned int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // [rsp+28h] [rbp-49h]
  int v25; // [rsp+40h] [rbp-31h]
  _QWORD v26[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-1h] BYREF
  char v29; // [rsp+80h] [rbp+Fh]
  int v30; // [rsp+84h] [rbp+13h]
  _QWORD v31[4]; // [rsp+88h] [rbp+17h] BYREF
  __int16 v32; // [rsp+A8h] [rbp+37h]

  v3 = P + 2;
  if ( (byte_140082201 & 4) != 0 )
  {
    v25 = P[6];
    v24 = *v3;
    McTemplateK0pqxxqpp_EtwWriteTransfer(
      (__int64)P,
      &EventDestroyPeriodicFrameNotification,
      a3,
      *(_QWORD *)P,
      v24,
      *((_QWORD *)P + 2),
      0LL,
      v25,
      *((_QWORD *)P + 4),
      *((_QWORD *)P + 5));
  }
  v5 = (_EX_TIMER *)*((_QWORD *)P + 5);
  if ( v5 )
  {
    ExDeleteTimer(v5, 1u, 1u, 0LL);
  }
  v6 = v3;
  if ( *((_QWORD *)P + 4) )
  {
    v26[0] = *((_QWORD *)P + 4);
    v12 = *(_QWORD *)P;
    v26[1] = 0LL;
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD *))DxgCoreInterface[75])(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL) + 3168LL),
            v26);
    if ( v13 < 0 )
    {
      v14 = v13;
      WdLogSingleEntry1(1LL, v13);
      WdLogGlobalForLineNumber = 14718;
      DxgkLogInternalTriageEvent(
        v15,
        0x40000LL,
        v16,
        (__int64)L"Periodic monitored fence failed to destroy KMD notification, Status: 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL);
      v6 = P + 2;
    }
  }
  if ( (int)VidSchControlVSyncAdapter(*(struct _VIDSCH_GLOBAL **)(*(_QWORD *)P + 8LL), 3u, 0, *v3) < 0 )
  {
    v17 = -3;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)P + 8LL) + 2468LL) )
    {
      v18 = *v6;
    }
    else
    {
      v18 = -3;
    }
    WdLogSingleEntry1(1LL, v18);
    v20 = *(_QWORD *)P;
    WdLogGlobalForLineNumber = 14729;
    v21 = *(_QWORD *)(v20 + 8);
    if ( *(_BYTE *)(v21 + 2468) )
    {
      v17 = *v6;
    }
    DxgkLogInternalTriageEvent(
      v21,
      0x40000LL,
      v19,
      (__int64)L"Periodic monitored fence failed to release VSync for VidPnSourceID:0x%I64x.",
      v17,
      0LL,
      0LL,
      0LL);
  }
  v7 = *(_QWORD *)(*(_QWORD *)P + 8LL);
  v32 = 0;
  v31[0] = v7 + 1984;
  AcquireSpinLock::Acquire((Acquire *)v31);
  v8 = *(_QWORD *)P;
  v9 = *v6;
  LOBYTE(v10) = 1;
  v27 = *(_QWORD *)(*(_QWORD *)P + 8LL);
  v28[1] = v28;
  v28[0] = v28;
  v29 = 0;
  v30 = 2;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * v9 + 3432) + 78960LL) + 8LL * (unsigned __int8)P[6]) = 0LL;
  _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled(*(_VIDSCH_SYNC_OBJECT **)P, (struct HwQueueStagingList *)&v27, v10);
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v27);
  AcquireSpinLock::Release((AcquireSpinLock *)v31);
  VidSchiReleaseSyncObjectReference(*(PVOID *)P);
  v11 = *(_QWORD *)(*(_QWORD *)P + 16LL);
  if ( *(_DWORD *)(v11 + 404) != 6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 476;
    DxgkLogInternalTriageEvent(
      v22,
      262146LL,
      v23,
      (__int64)L"GetSyncObjectType() == D3DDDI_PERIODIC_MONITORED_FENCE",
      476LL,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v11 + 176) = 0LL;
  ExFreePoolWithTag(P, 'baiV');
}
