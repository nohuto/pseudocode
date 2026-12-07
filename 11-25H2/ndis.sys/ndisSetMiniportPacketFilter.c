/*
 * XREFs of ?ndisSetMiniportPacketFilter@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPrePacketFilter@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisSetMiniportPacketFilter(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int *a3)
{
  _X_FILTER *EthDB; // r14
  unsigned __int8 v7; // si
  unsigned int v8; // r12d
  KIRQL v9; // dl
  unsigned int *p_RequestBuffer; // r15
  unsigned int v11; // r12d
  int v12; // eax
  char v14[8]; // [rsp+28h] [rbp-40h]
  char v15[8]; // [rsp+30h] [rbp-38h]
  char v16[4]; // [rsp+38h] [rbp-30h]

  EthDB = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Au,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      a2);
  }
  *a3 = 0;
  v7 = 1;
  if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength < 4 )
  {
    a2->DATA.QUERY_INFORMATION.BytesNeeded = 4;
    *a3 = -1073676268;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = -1073676268;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x3Bu,
        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
        *(_QWORD *)v14);
    }
    return v7;
  }
  v8 = *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  v9 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  if ( a1->MiniportMediaType == NdisMedium802_3 )
  {
    EthDB = a1->EthDB;
  }
  p_RequestBuffer = &a1->RequestBuffer;
  a1->RequestBuffer = v8;
  if ( !EthDB )
  {
    goto LABEL_14;
  }
  if ( (v8 & 0xFFFFFF7F) != (EthDB->MiniportPacketFilter & 0xFFFFFF7F) )
  {
    *p_RequestBuffer = v8 & 0xFFFFFF7F;
    v7 = 0;
  }
  if ( (a1->Flags & 0x20000) != 0 )
  {
    v11 = v8 & 0xFFFFFF5F;
    if ( v11 != (EthDB->MiniportPacketFilter & 0xFFFFFF5F) )
    {
      *p_RequestBuffer = v11;
LABEL_14:
      v7 = 0;
    }
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v9);
  v12 = *(_DWORD *)&a2->NdisReserved[16];
  if ( (v12 & 0x80000) != 0 )
  {
    v7 = 0;
  }
  else if ( v7 )
  {
    if ( !*a3 )
    {
      a2->DATA.QUERY_INFORMATION.BytesWritten = 4;
    }
    goto LABEL_21;
  }
  *(_DWORD *)&a2->NdisReserved[16] = v12 | 0x800;
  a1->SetInfoBuf = a2->DATA.QUERY_INFORMATION.InformationBuffer;
  a1->SetInfoBufLen = a2->DATA.METHOD_INFORMATION.InputBufferLength;
  a2->DATA.QUERY_INFORMATION.InformationBuffer = p_RequestBuffer;
  a2->DATA.QUERY_INFORMATION.InformationBufferLength = 4;
LABEL_21:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = *a3;
    *(_DWORD *)v15 = v7;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Cu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      *(_QWORD *)v15,
      *(_DWORD *)v16);
  }
  return v7;
}
