/*
 * XREFs of ?ndisWdmSendPmOidsForSuspend@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@@Z
 * Callers:
 *     ?ndisSetPowerSuspend@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisMInitializePmParametersForSuspend@@YA?AU_NDIS_PM_PARAMETERS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?NdisUnexpectedSsError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     memset
 *     ndisMSendPmParametersOidForSuspend
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisWdmSendPmOidsForSuspend(struct _NDIS_MINIPORT_BLOCK *a1, enum _DEVICE_POWER_STATE a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // r9
  enum _DEVICE_POWER_STATE v6; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_PM_PARAMETERS v7; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v8[248]; // [rsp+60h] [rbp-A0h] BYREF
  struct _NDIS_PM_PARAMETERS v9; // [rsp+160h] [rbp+60h] BYREF

  v6 = a2;
  memset(&v8[1], 0, 0xF7uLL);
  v9 = *ndisMInitializePmParametersForSuspend(&v7, a1);
  v3 = ndisMSendPmParametersOidForSuspend(a1, &v9);
  if ( v3 )
  {
    NdisUnexpectedSsError(a1, 3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 19;
LABEL_9:
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        v4,
        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
        v3,
        a1);
    }
  }
  else
  {
    memset(&v8[112], 0, 136);
    *(_QWORD *)&v8[104] = &ndisIntReqGeneric;
    memset(v8, 0, 104);
    *(_DWORD *)&v8[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
    EtwActivityIdControl(3u, (LPGUID)&v8[168]);
    *(_DWORD *)&v8[88] |= 0x400u;
    *(_QWORD *)&v8[40] = &v6;
    *(_DWORD *)v8 = 15466902;
    *(_DWORD *)&v8[32] = -50265855;
    *(_QWORD *)&v8[4] = 1LL;
    *(_DWORD *)&v8[48] = 4;
    KeInitializeEvent((PRKEVENT)&v8[112], NotificationEvent, 0);
    v3 = ndisMInvokeOidRequest(a1, (struct _NDIS_OID_REQUEST *)v8);
    if ( v3 == 259 )
    {
      ndisWaitForKernelObject(&v8[112]);
      v3 = *(_DWORD *)&v8[80];
    }
    if ( v3 )
    {
      NdisUnexpectedSsError(a1, 4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 20;
        goto LABEL_9;
      }
    }
  }
  return v3;
}
