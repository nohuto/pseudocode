/*
 * XREFs of ndisMInvokeDirectOidRequest
 * Callers:
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 * Callees:
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMInvokeDirectOidRequest(struct _NDIS_OBJECT_HEADER *a1, struct _NDIS_OID_REQUEST *a2)
{
  __int64 v2; // r14
  struct _NDIS_OID_REQUEST *v3; // rdi
  NDIS_OID Oid; // r15d
  NDIS_STATUS v6; // eax
  struct _NDIS_OID_REQUEST *v7; // rbp
  unsigned int v8; // ebx
  char v10[8]; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  struct _NDIS_OID_REQUEST *v12; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)&a1[940].Type;
  v3 = a2;
  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  v12 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      Oid);
  }
  v6 = ndisOidCloneForCompatibility(a1, v3, 0, &v12);
  v7 = v12;
  v8 = v6;
  if ( !v6 )
  {
    if ( v12 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qql(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x10u,
        (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
        v3,
        v12,
        v12->DATA.QUERY_INFORMATION.Oid);
    }
    if ( v7 )
    {
      v3 = v7;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct _NDIS_OID_REQUEST *))(v2 + 248))(*(_QWORD *)&a1[6].Type, v3);
  }
  if ( v8 != 259 && v7 )
  {
    ndisOidFreeInternalCloneRequest(a1, v7, 0, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v8;
    *(_DWORD *)v10 = Oid;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x11u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      *(_QWORD *)v10,
      v11);
  }
  return v8;
}
