/*
 * XREFs of ?ndisMRawInvokeDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMpHookInvokeDirectOidRequestHandler@@YAHPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDd
 */

__int64 __fastcall ndisMRawInvokeDirectOidRequest(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rsi
  NDIS_OID Oid; // ebp
  __int64 result; // rax
  __int64 v7; // r8
  unsigned int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-28h]
  char v10[4]; // [rsp+30h] [rbp-28h]
  char v11[4]; // [rsp+38h] [rbp-20h]

  DriverHandle = a1->DriverHandle;
  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = a2->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFEu,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      *(_DWORD *)v10);
  }
  result = ((__int64 (__fastcall *)(void *, struct _NDIS_OID_REQUEST *))DriverHandle->UnhookedCharacteristics.__ptr_.__value_->DirectOidRequestHandler)(
             a1->MiniportAdapterContext,
             a2);
  v8 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = result;
    LODWORD(v9) = Oid;
    WPP_RECORDER_SF_qDd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      v7,
      0xFFu,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      v9,
      *(_DWORD *)v11);
    return v8;
  }
  return result;
}
