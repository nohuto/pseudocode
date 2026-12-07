/*
 * XREFs of NdisNblTrackerRegisterComponent
 * Callers:
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisSelectiveSuspendInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateNoPauseOnSuspend@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisNblTrackerDeleteTracker@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 */

__int64 __fastcall NdisNblTrackerRegisterComponent(__int16 a1, __int64 a2, __int64 a3)
{
  _QWORD *Pool2; // rax
  __int64 v7; // rsi
  unsigned int v8; // edi
  struct PNDIS_PER_PROCESSOR_SLOT__ *PerProcessorSlot; // rax
  __int64 v10; // rcx
  KIRQL v12; // al
  __int64 *v13; // rcx

  if ( *(int *)ndisNblTrackerMode < 2 )
  {
    return a2 | 2;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'ktDN');
  v7 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return a2 | 2;
  }
  Pool2[4] = a3;
  v8 = 0;
  *((_WORD *)Pool2 + 8) = a1;
  Pool2[3] = a2;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  while ( v8 < 2 )
  {
    PerProcessorSlot = ndisAllocatePerProcessorSlot(1802781774);
    if ( !PerProcessorSlot )
    {
      ndisNblTrackerDeleteTracker((_QWORD *)v7);
      return a2 | 2;
    }
    v10 = 2LL * v8++;
    *(_QWORD *)(v7 + 8 * v10 + 40) = PerProcessorSlot;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(&ndisNblTrackerListLock);
  v13 = (__int64 *)qword_140121660;
  if ( *(struct _NDIS_NBL_TRACKER ***)qword_140121660 != &ndisNblTrackerList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v7 = &ndisNblTrackerList;
  *(_QWORD *)(v7 + 8) = v13;
  *v13 = v7;
  qword_140121660 = v7;
  KeReleaseSpinLock(&ndisNblTrackerListLock, v12);
  return v7 | 1;
}
