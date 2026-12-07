/*
 * XREFs of NdisMPromoteMiniport
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?NdisTraceLoggingRareMiniportPath@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4NdisTLMiniportEvent@@H@Z
 *     WPP_RECORDER_SF_q
 */

NDIS_STATUS __stdcall NdisMPromoteMiniport(NDIS_HANDLE MiniportHandle)
{
  unsigned int v1; // esi
  _WORK_QUEUE_ITEM *Pool2; // r14
  __int64 v4; // r15
  KIRQL v5; // dl
  __int64 v6; // rbx
  KIRQL v7; // dl
  __int64 i; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Au,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      MiniportHandle);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)MiniportHandle, &NewIrql);
  if ( (*((_DWORD *)MiniportHandle + 30) & 0x10000000) == 0
    || *((NDIS_HANDLE *)MiniportHandle + 22) == MiniportHandle
    || (*((_DWORD *)MiniportHandle + 31) & 0x20000) != 0 )
  {
    *((_QWORD *)MiniportHandle + 65) = 0LL;
    v1 = -1073741637;
    KeReleaseSpinLock((PKSPIN_LOCK)MiniportHandle + 12, NewIrql);
  }
  else
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'iwDN');
    if ( Pool2 )
    {
      v4 = *((_QWORD *)MiniportHandle + 22);
      Pool2->List.Flink = 0LL;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))ndisMQueuedPromoteMiniport;
      Pool2->Parameter = MiniportHandle;
      _InterlockedAnd((volatile signed __int32 *)MiniportHandle + 30, 0xEFFFFFFF);
      ndisReferenceMiniportNoCheck((struct _NDIS_MINIPORT_BLOCK *)MiniportHandle, 0x21u);
      v5 = NewIrql;
      *((_QWORD *)MiniportHandle + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)MiniportHandle + 12, v5);
      v6 = *((_QWORD *)MiniportHandle + 470);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 392));
      for ( i = *(_QWORD *)(v6 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_QWORD *)(i + 176) == v4 )
        {
          *(_QWORD *)(i + 176) = MiniportHandle;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 392), v7);
      ExQueueWorkItem(Pool2, (WORK_QUEUE_TYPE)40);
    }
    else
    {
      *((_QWORD *)MiniportHandle + 65) = 0LL;
      v1 = -1073741670;
      KeReleaseSpinLock((PKSPIN_LOCK)MiniportHandle + 12, NewIrql);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Bu,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      MiniportHandle);
  }
  NdisTraceLoggingRareMiniportPath((__int64)MiniportHandle, 4097LL, v1);
  return v1;
}
