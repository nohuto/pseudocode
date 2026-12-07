/*
 * XREFs of NdisReEnumerateProtocolBindings
 * Callers:
 *     <none>
 * Callees:
 *     ?BeginBindOperation@BindEngine@Ndis@@SAXXZ
 *     ?EndBindOperation@BindEngine@Ndis@@SAXXZ
 *     ?ForEachLink@NDIS_BIND_DRIVER_BASE@@QEAAXP6AXPEAUNDIS_BIND_LINK_BASE@@@Z@Z
 *     ?ndisCheckForNdisTestBindingsOnAllMiniports@@YAXXZ
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     _lambda_0a6a39c4449f71c17690ee8958a09e2e_::operator_void_(__cdecl_)(NDIS_BIND_LINK_BASE__)
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisReEnumerateProtocolBindings(NDIS_HANDLE NdisProtocolHandle)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(_LIST_ENTRY *); // rax
  __int64 v4; // r8
  __int64 v5; // r9

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x23u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      NdisProtocolHandle);
  }
  if ( (*((_DWORD *)NdisProtocolHandle + 16) & 0x20000000) != 0 )
  {
    ndisCheckForNdisTestBindingsOnAllMiniports();
  }
  if ( ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 0xAu) )
  {
    *(_BYTE *)(*((_QWORD *)NdisProtocolHandle + 103) + 1LL) = 1;
    Ndis::BindEngine::BeginBindOperation();
    v3 = (void (__fastcall *)(_LIST_ENTRY *))lambda_0a6a39c4449f71c17690ee8958a09e2e_::operator_void____cdecl___NDIS_BIND_LINK_BASE___();
    NDIS_BIND_DRIVER_BASE::ForEachLink(*((NDIS_BIND_DRIVER_BASE **)NdisProtocolHandle + 103), v3);
    if ( *((struct _KTHREAD **)NdisProtocolHandle + 52) != KeGetCurrentThread() )
    {
      NDIS_BIND_DRIVER_BASE::ForEachLink(
        *((NDIS_BIND_DRIVER_BASE **)NdisProtocolHandle + 103),
        (void (__fastcall *)(_LIST_ENTRY *))lambda_f57a5082c6497a0052959e1defd60ec1_::_lambda_invoker_cdecl_);
    }
    Ndis::BindEngine::EndBindOperation();
    LOBYTE(v4) = 10;
    ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 0LL, v4, v5);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x25u,
        (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
        NdisProtocolHandle);
    }
    if ( byte_140120102 < 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        v2,
        &ReferenceProtocolFailed,
        (const GUID *)&NDIS_PROVIDER_ID,
        0,
        1,
        (char)NdisProtocolHandle);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x26u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      NdisProtocolHandle);
  }
}
