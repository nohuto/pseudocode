/*
 * XREFs of ?ndisInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 * Callers:
 *     NdisRegisterProtocolDriver
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisInvokeSetOptions(
        struct _NDIS_PROTOCOL_BLOCK *a1,
        struct _NDIS_PROTOCOL_DRIVER_CHARACTERISTICS *a2)
{
  __int64 result; // rax
  unsigned int v5; // edi
  char v6[4]; // [rsp+30h] [rbp-18h]

  if ( a2->SetOptionsHandler )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x5Bu,
        (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
        a1);
    }
    result = ((__int64 (__fastcall *)(struct _NDIS_PROTOCOL_BLOCK *, void *))a2->SetOptionsHandler)(
               a1,
               a1->ProtocolDriverContext);
    v5 = result;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = result;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x5Cu,
        (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
        a1,
        *(_DWORD *)v6);
      return v5;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x5Du,
        (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
        a1);
    }
    return 0LL;
  }
  return result;
}
