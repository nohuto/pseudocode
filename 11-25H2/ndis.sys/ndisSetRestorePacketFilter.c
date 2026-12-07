/*
 * XREFs of ?ndisSetRestorePacketFilter@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPrePacketFilter@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateLoopbackOpens@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?XFilterAdjust@@YAHPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@I@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

unsigned __int8 __fastcall ndisSetRestorePacketFilter(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int *a3)
{
  _X_FILTER *EthDB; // rcx
  unsigned int CombinedPacketFilter; // ecx
  _NDIS_OPEN_BLOCK *OpenQueue; // rsi
  KIRQL v10; // dl
  int v11; // [rsp+38h] [rbp-20h]
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x37u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      a2);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  EthDB = a1->EthDB;
  if ( a1->MediaType )
  {
    CombinedPacketFilter = EthDB->CombinedPacketFilter;
  }
  else
  {
    XFilterAdjust(EthDB, 0LL, 0);
    CombinedPacketFilter = a1->EthDB->CombinedPacketFilter;
  }
  *a3 = 0;
  if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
  {
    *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer = CombinedPacketFilter;
    if ( (CombinedPacketFilter & 0xA0) != 0 )
    {
      OpenQueue = a1->OpenQueue;
      a1->PmodeOpens = 0;
      while ( OpenQueue )
      {
        if ( (OpenQueue->PacketFilters & 0xA0) != 0 )
        {
          KeAcquireSpinLockAtDpcLevel(&OpenQueue->SpinLock);
          OpenQueue->OpenFlags |= 4u;
          KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
          ++a1->PmodeOpens;
          if ( OpenQueue->ProtocolMajorVersion >= 6 )
          {
            ++a1->PmodeOpen6;
          }
          ndisUpdateCheckForLoopbackFlag(a1);
        }
        OpenQueue = OpenQueue->MiniportNextOpen;
      }
    }
    ndisUpdateLoopbackOpens(a1);
    v10 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x39u,
        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
        a1,
        a2);
    }
    return 0;
  }
  else
  {
    a2->DATA.QUERY_INFORMATION.BytesNeeded = 4;
    *a3 = -1073676268;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = -1073676268;
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x38u,
        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
        a1,
        a2,
        v11);
    }
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, NewIrql);
    return 1;
  }
}
