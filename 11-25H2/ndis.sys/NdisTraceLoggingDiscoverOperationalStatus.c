/*
 * XREFs of ?NdisTraceLoggingDiscoverOperationalStatus@@YA?AW4_NDIS_TRACEFORMAT_OPERATIONAL_STATUS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?NdisTraceLoggingDeviceStarted@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TRACEFORMAT_FAILURE_REASON@@J@Z
 *     ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisTraceLoggingDiscoverOperationalStatus(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NET_IF_OPER_STATUS OperStatus; // edx
  __int32 v2; // edx
  __int32 v3; // edx
  __int32 v4; // edx
  int v5; // edx
  unsigned int v7; // eax
  unsigned int OperStatusFlags; // edx
  unsigned int v9; // edx

  OperStatus = a1->OperStatus;
  if ( OperStatus == NET_IF_OPER_STATUS_DOWN )
  {
    OperStatusFlags = a1->OperStatusFlags;
    if ( OperStatusFlags )
    {
      v9 = OperStatusFlags - 1;
      if ( !v9 )
      {
        return 3LL;
      }
      if ( v9 == 1 )
      {
        return 4LL;
      }
    }
    return 2LL;
  }
  else
  {
    if ( OperStatus == NET_IF_OPER_STATUS_UNKNOWN )
    {
      return 6LL;
    }
    v2 = OperStatus - 1;
    if ( !v2 )
    {
      return 1LL;
    }
    v3 = v2 - 2;
    if ( !v3 )
    {
      return 5LL;
    }
    v4 = v3 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        return 10LL;
      }
      if ( v5 == 1 )
      {
        return 11LL;
      }
      return 6LL;
    }
    v7 = a1->OperStatusFlags;
    if ( v7 )
    {
      if ( v7 == 4 )
      {
        return 8LL;
      }
      if ( v7 == 8 )
      {
        return 9LL;
      }
    }
    return 7LL;
  }
}
