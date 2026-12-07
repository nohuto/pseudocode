/*
 * XREFs of ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddRemoveAsync@@YAXPEAX@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     NdisFOidRequest
 * Callees:
 *     ?ndisCreatePMAddRemoveWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidPMRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Dd
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqd
 */

__int64 __fastcall ndisOidPMAddRemove(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3)
{
  __int64 v6; // rdx
  NDIS_OID Oid; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebp
  unsigned int v11; // eax
  unsigned int v12; // edi
  unsigned __int16 v13; // r9
  char v14[8]; // [rsp+28h] [rbp-40h]
  char v15[8]; // [rsp+30h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Eu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      a2,
      a3);
  }
  if ( !KeGetCurrentIrql() )
  {
    Oid = a3->DATA.QUERY_INFORMATION.Oid;
    switch ( Oid )
    {
      case 0xFD01010D:
        v8 = ndisPMAddProtocolOffload(a1, a2, a3);
        v9 = v8;
        if ( !v8 )
        {
          goto LABEL_6;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v13 = 65;
          break;
        }
        return v9;
      case 0xFD01010A:
        v8 = ndisPMAddWOLPattern(a1, a2, a3);
        v9 = v8;
        if ( !v8 )
        {
          goto LABEL_6;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v9;
        }
        v13 = 64;
        break;
      case 0xFD01010B:
      case 0xFD01010F:
        v8 = ndisOidPMRemove(a1, a2, a3);
        v9 = v8;
        if ( !v8 )
        {
LABEL_6:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qqqd(
              WPP_GLOBAL_Control->AutoLogContext,
              v6,
              0xBu,
              0x43u,
              (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
              a1,
              a2,
              a3,
              v9);
          }
          return v9;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v9;
        }
        v13 = 66;
        break;
      default:
        v9 = -1073741823;
        goto LABEL_6;
    }
    *(_DWORD *)v14 = v8;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      v13,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      *(_QWORD *)v14);
    goto LABEL_6;
  }
  v11 = ndisCreatePMAddRemoveWorkItem(a1, (_LIST_ENTRY *)a2, a3);
  v12 = v11;
  if ( !v11 )
  {
    return 259LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = v11;
    *(_DWORD *)v14 = a3->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_Dd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x3Fu,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      *(_QWORD *)v14,
      *(_QWORD *)v15);
  }
  return v12;
}
