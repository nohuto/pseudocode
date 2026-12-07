/*
 * XREFs of ?ndisWdfSendPmParametersForSx@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqqqqqqqqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisWdfSendPmParametersForSx(struct _NDIS_MINIPORT_BLOCK *a1)
{
  char v2; // si
  char v3; // r12
  KIRQL v4; // al
  struct _NDIS_M_DRIVER_BLOCK *v5; // rdi
  KIRQL v6; // r14
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  KIRQL v8; // al
  struct _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v10; // r14
  KIRQL v11; // al
  __int64 MediaSpecificWakeUpEvents; // rcx
  int v13; // r9d
  __int64 SupportedWoLPacketPatterns; // rdx
  int v15; // eax
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  char v17[8]; // [rsp+30h] [rbp-D8h]
  int v18; // [rsp+50h] [rbp-B8h]
  _DWORD v19[4]; // [rsp+78h] [rbp-90h] BYREF
  struct _NDIS_OID_REQUEST v20; // [rsp+88h] [rbp-80h] BYREF
  __int64 v21; // [rsp+178h] [rbp+70h]
  __int128 v22; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v23; // [rsp+198h] [rbp+90h]

  v2 = 0;
  v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v5 = ndisMiniDriverList;
  v6 = v4;
  do
  {
    if ( !v5 )
    {
      break;
    }
    v19[0] = 0;
    if ( ndisReferenceRefEx(&v5->Ref.SpinLock, 6u, (enum _NDIS_REFERENCE_STATUS *)v19) )
    {
      KeReleaseSpinLock(&ndisMiniDriverListLock, v6);
      v8 = KeAcquireSpinLockRaiseToDpc(&v5->Ref.SpinLock);
      MiniportQueue = v5->MiniportQueue;
      v10 = v8;
      while ( MiniportQueue )
      {
        if ( MiniportQueue == a1 )
        {
          v2 = 1;
          if ( (a1->Flags & 0x80200020) != 0 )
          {
            break;
          }
          if ( (a1->PnPFlags & 0x1084110) == 0
            && a1->PnPDeviceState == NdisPnPDeviceStarted
            && a1->CurrentDevicePowerState == PowerDeviceD0
            && (unsigned __int8)ndisReferenceMiniport(a1, 0xEu) )
          {
            v3 = 1;
            break;
          }
        }
        MiniportQueue = MiniportQueue->NextMiniport;
        if ( v2 )
        {
          break;
        }
      }
      KeReleaseSpinLock(&v5->Ref.SpinLock, v10);
      v11 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      NextDriver = v5->NextDriver;
      v6 = v11;
      ndisDereferenceDriver(v5, 1, 6u);
    }
    else
    {
      NextDriver = v5->NextDriver;
    }
    v5 = NextDriver;
  }
  while ( !v2 );
  KeReleaseSpinLock(&ndisMiniDriverListLock, v6);
  if ( v3 )
  {
    v22 = *(_OWORD *)&a1->PMCurrentParameters.Header.Type;
    MediaSpecificWakeUpEvents = a1->PMCurrentParameters.MediaSpecificWakeUpEvents;
    v23 = a1->PMCurrentParameters.MediaSpecificWakeUpEvents;
    HIDWORD(v22) = 0;
    if ( ndisAoAcCapable || ndisAoAcTest )
    {
      v13 = 0;
      DWORD1(v22) = 0;
    }
    else
    {
      v13 = DWORD1(v22);
    }
    SupportedWoLPacketPatterns = a1->PMAdvertisedCapabilities.SupportedWoLPacketPatterns;
    if ( (SupportedWoLPacketPatterns & 2) != 0 )
    {
      v13 |= 2u;
      DWORD1(v22) = v13;
    }
    if ( (byte_140120103 & 4) != 0 )
    {
      McTemplateK0jqqqqqqqqqq_EtwWriteTransfer(
        MediaSpecificWakeUpEvents,
        SupportedWoLPacketPatterns,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->PMAdvertisedCapabilities.Flags,
        SupportedWoLPacketPatterns,
        a1->PMAdvertisedCapabilities.SupportedProtocolOffloads,
        a1->PMAdvertisedCapabilities.SupportedWakeUpEvents,
        a1->PMAdvertisedCapabilities.MediaSpecificWakeUpEvents,
        v18,
        v13,
        SBYTE8(v22),
        0,
        MediaSpecificWakeUpEvents);
    }
    memset(&v20.NdisReserved[40], 0, 128);
    v21 = 0LL;
    *(_QWORD *)&v20.NdisReserved[32] = &ndisIntReqGeneric;
    memset(&v20, 0, 104);
    *(_DWORD *)&v20.NdisReserved[16] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
    EtwActivityIdControl(3u, (LPGUID)&v20.NdisReserved[96]);
    v20.Header = (NDIS_OBJECT_HEADER)15466902;
    v20.DATA.QUERY_INFORMATION.InformationBuffer = &v22;
    v20.DATA.QUERY_INFORMATION.Oid = -50265847;
    *(_QWORD *)&v20.RequestType = 1LL;
    v20.DATA.QUERY_INFORMATION.InformationBufferLength = 20;
    v15 = ndisQuerySetMiniport(a1, 0LL, &v20, 0, 0LL);
    if ( v15 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v17 = v15;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0xBu,
          (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
          *(_QWORD *)v17,
          a1);
      }
    }
    CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
    CxBlockFromMiniport->Chars.EvtCxUpdatePMParameters(a1->MiniportAdapterContext, (_NDIS_PM_PARAMETERS *)&v22);
    ndisDereferenceMiniport(a1, 0xEu);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0xEu,
      0xAu,
      (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
      a1);
  }
}
