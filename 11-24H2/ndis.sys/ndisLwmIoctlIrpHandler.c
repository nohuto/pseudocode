/*
 * XREFs of ndisLwmIoctlIrpHandler
 * Callers:
 *     ndisDriverDispatch
 * Callees:
 *     ?ndisConvertNdisStatusToNtStatusForIoctl@@YAJJHE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisGetAdapterRssInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@EPEAH@Z
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ?ndisReferenceMiniportByGuid@@YAPEAU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ndisLwmIoctlIrpHandler(struct _IRP *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rsi
  struct _NDIS_MINIPORT_BLOCK *v6; // rbx
  int v7; // r8d
  char v8; // al
  unsigned int v9; // r9d
  unsigned int v10; // eax
  unsigned int v11; // edi
  __int64 result; // rax
  char v13; // r8
  unsigned int AdapterRssInfo; // eax
  unsigned __int16 v15; // r9
  unsigned __int8 *MasterIrp; // [rsp+28h] [rbp-80h]
  struct _MDL *MdlAddress; // [rsp+30h] [rbp-78h]
  _QWORD v18[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v19; // [rsp+50h] [rbp-58h]
  __int128 v20; // [rsp+60h] [rbp-48h]
  __int128 v21; // [rsp+70h] [rbp-38h]
  __int128 v22; // [rsp+80h] [rbp-28h]
  __int128 v23; // [rsp+90h] [rbp-18h]
  unsigned int v24; // [rsp+B8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 48);
  if ( !v2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 17;
LABEL_20:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        v15,
        (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids);
    }
    return 3221225659LL;
  }
  v5 = *(_QWORD *)(v2 + 24);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 18;
      goto LABEL_20;
    }
    return 3221225659LL;
  }
  v6 = ndisReferenceMiniportByGuid((const struct _GUID *)v5, 0x57u);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a2 + 24);
    if ( v7 == 1507376 )
    {
LABEL_5:
      v8 = *(_BYTE *)(v5 + 16);
      v9 = *(_DWORD *)(a2 + 16);
      v19 = 0LL;
      BYTE8(v19) = v8;
      *(_QWORD *)&v19 = v6->OidList;
      v24 = 0;
      MdlAddress = a1->MdlAddress;
      MasterIrp = (unsigned __int8 *)a1->AssociatedIrp.MasterIrp;
      v10 = *(_DWORD *)(a2 + 8);
      v18[0] = 0LL;
      v20 = 0LL;
      v18[1] = v6;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v11 = ndisMiniportOidIoctl(v6, (struct _NDIS_USER_OPEN_CONTEXT *)v18, v7, v9, v10, MasterIrp, MdlAddress, &v24);
      if ( !v11 || v11 == -2147483643 )
      {
        a1->IoStatus.Information = v24;
      }
LABEL_7:
      ndisDereferenceMiniport(v6, 0x57u);
      return v11;
    }
    else
    {
      switch ( v7 )
      {
        case 1507330:
        case 1507334:
        case 1507342:
        case 1507368:
        case 1507372:
        case 1507390:
        case 1507484:
          goto LABEL_5;
        case 1507480:
          v13 = *(_BYTE *)(v5 + 16);
          v24 = 0;
          AdapterRssInfo = ndisGetAdapterRssInfo((char *)v6, a1, v13, (int *)&v24);
          v11 = ndisConvertNdisStatusToNtStatusForIoctl(AdapterRssInfo, v24, 0);
          goto LABEL_7;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xBu,
              0x14u,
              (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids,
              *(_DWORD *)(a2 + 24));
          }
          ndisDereferenceMiniport(v6, 0x57u);
          result = 3221225659LL;
          break;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x13u,
        (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids,
        v5);
    }
    return 3223519238LL;
  }
  return result;
}
