/*
 * XREFs of ?ndisSetMiniportRSSv2ParametersHelper@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisSetMiniportRSSv2Parameters@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetOpenRSSv2Parameters@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqDDD
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisSetMiniportRSSv2ParametersHelper(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // r9
  unsigned __int8 *InformationBuffer; // rbx
  unsigned int v7; // eax
  int v8; // edx
  unsigned int v9; // ecx
  int v10; // eax
  UINT v11; // ebp
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // ecx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  int v19; // [rsp+38h] [rbp-40h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x27u,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a1,
      a2);
  }
  if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 0x1C )
  {
    InformationBuffer = (unsigned __int8 *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
    v7 = *((_DWORD *)InformationBuffer + 4);
    v8 = *((_DWORD *)InformationBuffer + 3);
    v9 = v8 + v7;
    if ( v8 + v7 < v7 )
    {
      v4 = -1073676267;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 41;
        v19 = -1073676267;
        goto LABEL_32;
      }
    }
    else
    {
      v10 = *((_DWORD *)InformationBuffer + 1);
      v11 = 28;
      if ( v9 > 0x1C )
      {
        v11 = v9;
      }
      if ( (v10 & 1) != 0 && (v10 & 4) != 0 && v8 != 40 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqL(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xBu,
            0x2Au,
            (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
            a1,
            a2,
            0);
        }
LABEL_15:
        v4 = -1073676267;
        goto LABEL_33;
      }
      if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = *InformationBuffer;
        if ( (_BYTE)v14 != 0xC8 || !InformationBuffer[1] || *((_WORD *)InformationBuffer + 1) < 0x1Cu )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qqDDD(WPP_GLOBAL_Control->AutoLogContext, v14, v12, v13, MessageGuid, (char)a1);
          }
          goto LABEL_15;
        }
        v15 = *((_DWORD *)InformationBuffer + 6);
        if ( v15 > 0x80 || (*((_DWORD *)InformationBuffer + 1) & 0x10) != 0 && !v15 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qql(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xBu,
              0x2Cu,
              (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
              a1,
              a2,
              *((_DWORD *)InformationBuffer + 6));
          }
          goto LABEL_15;
        }
      }
      v4 = 0;
      if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= v11 )
      {
        goto LABEL_33;
      }
      a2->DATA.QUERY_INFORMATION.BytesNeeded = v11;
      v4 = -1073676268;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 45;
        goto LABEL_6;
      }
    }
LABEL_36:
    if ( (byte_140123104 & 4) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        a1->IfIndex,
        &SetMiniportRSSCapsFailed,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        v4,
        1,
        (char)a2);
    }
    return v4;
  }
  a2->DATA.QUERY_INFORMATION.BytesNeeded = 28;
  v4 = -1073676268;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_36;
  }
  v5 = 40;
LABEL_6:
  v19 = -1073676268;
LABEL_32:
  WPP_RECORDER_SF_qqL(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    0xBu,
    v5,
    (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
    a1,
    a2,
    v19);
LABEL_33:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v4;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Eu,
      (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
      a1,
      a2,
      v18);
  }
  if ( v4 )
  {
    goto LABEL_36;
  }
  return v4;
}
