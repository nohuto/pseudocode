/*
 * XREFs of ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callers:
 *     ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdfReturnNbl@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisIncrementAsyncIdleCountersLocked@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisPendWorkOnSetBusyAsyncLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@PEAXKPEAPEAU_NET_BUFFER_LIST@@PEAU_LIST_ENTRY@@PEAE@Z
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_qL
 */

bool __fastcall ndisWdmSetBusyAsync(__int64 a1, int a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rbx
  int v6; // edi
  char v9; // si
  struct _NET_BUFFER_LIST *v10; // rbp
  KIRQL v11; // r15
  int v12; // eax
  char v13; // r14
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-78h]
  char v19[8]; // [rsp+30h] [rbp-68h]
  struct _NET_BUFFER_LIST *v20; // [rsp+40h] [rbp-58h] BYREF
  struct _LIST_ENTRY v21; // [rsp+48h] [rbp-50h] BYREF
  char v22; // [rsp+A0h] [rbp+8h] BYREF
  int v23; // [rsp+A8h] [rbp+10h]
  __int64 v24; // [rsp+B8h] [rbp+20h]

  v24 = a4;
  v23 = a2;
  v5 = *(_QWORD *)(a1 + 4448);
  v6 = 0;
  v21.Blink = &v21;
  v21.Flink = &v21;
  v20 = 0LL;
  v22 = 0;
  v9 = 1;
  v10 = 0LL;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v12 = *(_DWORD *)(v5 + 504);
  if ( (v12 & 0x14) == 0 || (v12 & 0x200) != 0 )
  {
    v13 = 1;
    v9 = ndisIncrementAsyncIdleCountersLocked(v5, v23, a3);
    ndisSelectiveSuspendSetResumeBusyReason(v14, 0, a3, 0);
  }
  else
  {
    v13 = 0;
    ndisPendWorkOnSetBusyAsyncLocked(
      v5,
      (unsigned __int64 (*)(void *, struct _NET_BUFFER_LIST *))a3,
      v24,
      a5,
      &v20,
      &v21,
      &v22);
    if ( v22 && (*(_DWORD *)(v5 + 504) & 0xC0) == 0 )
    {
      if ( a3 == 50 )
      {
        v6 = *(_DWORD *)(v5 + 632);
      }
      ndisSelectiveSuspendSetResumeBusyReason((_DWORD *)v5, 1, a3, v6);
      v6 = a3;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v19 = a3;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xFu,
          0x27u,
          (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
          a1,
          *(_QWORD *)v19);
      }
      *(_DWORD *)(v5 + 504) |= 0x40u;
      ndisScheduleWorkItemInternal((struct _NDIS_WORK_ITEM *)(v5 + 376));
    }
    v10 = v20;
  }
  if ( (*(_DWORD *)(v5 + 504) & 0x200) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v11);
    return 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v11);
  if ( v10 )
  {
    if ( byte_140133A10 && (*(_DWORD *)(a1 + 5872) & 2) != 0 )
    {
      PktMonClientNblDropNdis(a1 + 5816, (__int64)v10, v16, 2LL, -1071448017, -536866805);
    }
    NdisSetStatusInNblChain(v10, -1071448052);
    ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)a1, v10, 0, 0);
  }
  if ( v21.Flink != &v21 )
  {
    ndisCancelDequeuedDirectOidRequests((struct _NDIS_MINIPORT_BLOCK *)a1, &v21);
  }
  if ( v6 && (byte_140123101 & 8) != 0 )
  {
    LODWORD(MessageGuid) = v6;
    McTemplateK0qq_EtwWriteTransfer(
      v15,
      (const EVENT_DESCRIPTOR *)">(",
      (const GUID *)(a1 + 4008),
      (*(_QWORD *)(a1 + 4024) >> 24) & 0xFFFFFF,
      (__int64)MessageGuid);
  }
  return v13 && v9;
}
