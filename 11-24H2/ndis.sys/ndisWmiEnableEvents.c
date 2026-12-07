/*
 * XREFs of ndisWmiEnableEvents
 * Callers:
 *     ndisWMIDispatch
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiEnableEvents(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  unsigned int i; // edx
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ecx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x43u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v4 = *(_QWORD *)(a1 + 1368);
  if ( v4 )
  {
    v5 = 0;
    for ( i = 0; i < *(unsigned __int16 *)(a1 + 1386); ++i )
    {
      if ( a2 )
      {
        v10 = *(_QWORD *)v4 - *a2;
        if ( *(_QWORD *)v4 == *a2 )
        {
          v10 = *(_QWORD *)(v4 + 8) - a2[1];
        }
        v7 = v10 == 0;
      }
      else
      {
        if ( (*(_DWORD *)(v4 + 24) & 2) == 0 )
        {
          goto LABEL_8;
        }
        v7 = *(_DWORD *)(v4 + 16) == 0;
      }
      if ( v7 )
      {
        if ( !v4 )
        {
          break;
        }
        v8 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_BIND.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_BIND.Data1 )
        {
          v8 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_BIND.Data4;
        }
        if ( !v8 )
        {
          goto LABEL_15;
        }
        v11 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_UNBIND.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_UNBIND.Data1 )
        {
          v11 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_UNBIND.Data4;
        }
        if ( !v11 )
        {
          goto LABEL_15;
        }
        v12 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_ON.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_ON.Data1 )
        {
          v12 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_DEVICE_POWER_ON.Data4;
        }
        if ( !v12 )
        {
          goto LABEL_15;
        }
        v13 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_OFF.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_OFF.Data1 )
        {
          v13 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_DEVICE_POWER_OFF.Data4;
        }
        if ( !v13 )
        {
          goto LABEL_15;
        }
        v14 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_ADAPTER_ARRIVAL.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_ADAPTER_ARRIVAL.Data1 )
        {
          v14 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_ADAPTER_ARRIVAL.Data4;
        }
        if ( !v14 )
        {
          goto LABEL_15;
        }
        v15 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_ADAPTER_REMOVAL.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_ADAPTER_REMOVAL.Data1 )
        {
          v15 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_ADAPTER_REMOVAL.Data4;
        }
        if ( !v15 )
        {
          goto LABEL_15;
        }
        v16 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_FILTER_REMOVAL.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_FILTER_REMOVAL.Data1 )
        {
          v16 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_FILTER_REMOVAL.Data4;
        }
        if ( !v16 )
        {
          goto LABEL_15;
        }
        v17 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_FILTER_ARRIVAL.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_FILTER_ARRIVAL.Data1 )
        {
          v17 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_FILTER_ARRIVAL.Data4;
        }
        if ( !v17 )
        {
          goto LABEL_15;
        }
        v18 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_ON_EX.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_ON_EX.Data1 )
        {
          v18 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_DEVICE_POWER_ON_EX.Data4;
        }
        if ( !v18 )
        {
          goto LABEL_15;
        }
        v19 = *a2 - *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_OFF_EX.Data1;
        if ( *a2 == *(_QWORD *)&GUID_NDIS_NOTIFY_DEVICE_POWER_OFF_EX.Data1 )
        {
          v19 = a2[1] - *(_QWORD *)GUID_NDIS_NOTIFY_DEVICE_POWER_OFF_EX.Data4;
        }
        if ( v19 )
        {
          v20 = *(_DWORD *)(v4 + 24);
          if ( (v20 & 2) != 0 )
          {
            *(_DWORD *)(v4 + 24) = v20 | 0x80000000;
          }
          else
          {
            v5 = -1073741808;
          }
        }
        else
        {
LABEL_15:
          *(_DWORD *)(v4 + 24) |= 0x80000000;
        }
        goto LABEL_16;
      }
LABEL_8:
      v4 += 28LL;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      0x44u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v5 = -1073741811;
LABEL_16:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x45u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v5);
  }
  return v5;
}
