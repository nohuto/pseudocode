/*
 * XREFs of ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@PEAU_NDIS_SRIOV_CAPABILITIES@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     ?ndisIovCopyNicSwitchInfo@@YAXPEAU_NDIS_NIC_SWITCH_INFO@@PEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisIovGetNicSwitchList(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_NIC_SWITCH_CAPABILITIES *a2,
        struct _NDIS_SRIOV_CAPABILITIES *a3,
        struct _NDIS_NIC_SWITCH_INFO_ARRAY **a4)
{
  unsigned int v8; // edi
  struct _NDIS_NIC_SWITCH_INFO_ARRAY *Pool2; // rax
  __int64 v10; // rax
  _LIST_ENTRY *Flink; // rsi
  struct _NDIS_NIC_SWITCH_INFO *v12; // rbp
  unsigned int i; // r15d
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v8 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x5Eu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      a1);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  *a4 = 0LL;
  if ( ndisIovNicSwitchWithoutIovSupported(a2) || a3 && a2 && (a3->SriovCapabilities & 3) == 3 )
  {
    Pool2 = (struct _NDIS_NIC_SWITCH_INFO_ARRAY *)ExAllocatePool2(
                                                    POOL_FLAG_NON_PAGED,
                                                    572 * a1->NumSwitches + 16,
                                                    'oiDN');
    *a4 = Pool2;
    if ( Pool2 )
    {
      Pool2->Header.Type = 0x80;
      (*a4)->Header.Revision = 1;
      (*a4)->Header.Size = 16;
      (*a4)->FirstElementOffset = 16;
      (*a4)->NumElements = a1->NumSwitches;
      (*a4)->ElementSize = 572;
      v10 = (__int64)*a4;
      Flink = a1->NicSwitchList.Flink;
      v12 = (struct _NDIS_NIC_SWITCH_INFO *)(v10 + *(unsigned int *)(v10 + 4));
      for ( i = 0; Flink != &a1->NicSwitchList && i < a1->NumSwitches; ++i )
      {
        ndisIovCopyNicSwitchInfo(v12, (struct _NDIS_NIC_SWITCH_BLOCK *)Flink, a2);
        Flink = Flink->Flink;
        ++v12;
      }
    }
    else
    {
      v8 = -1073741670;
    }
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x5Fu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      a1,
      v8);
  }
  return v8;
}
