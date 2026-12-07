/*
 * XREFs of UsbDevice_UpdateCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     UsbDevice_QueueTunnelStateDSM
 *     UsbDevice_UpdateUsbDevice
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqD
 *     WPP_RECORDER_SF_dqDL
 */

void __fastcall UsbDevice_UpdateCompletion(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // r14
  __int16 v6; // ax
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // si
  __int64 v10; // rdi
  __int64 v11; // r8
  int MessageGuid; // [rsp+20h] [rbp-78h]
  _OWORD v13[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+70h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 48);
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  v5 = *(_QWORD *)(v2 + 432);
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v13[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v6 = -1;
  }
  else
  {
    v6 = 40;
  }
  LOWORD(v13[0]) = v6;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    v5,
    v13);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL),
        4u,
        0xCu,
        0x22u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(v2 + 143),
        *(_QWORD *)v2);
    }
LABEL_24:
    v11 = 3221225473LL;
LABEL_25:
    *(_QWORD *)(v2 + 432) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v5,
      v11);
    return;
  }
  v9 = 1;
  v10 = *((_QWORD *)&v13[0] + 1);
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqDL(*(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL), *(unsigned __int8 *)(a1 + 61), v7, v8, MessageGuid);
    }
    if ( *(_BYTE *)(a1 + 60) == 29 )
    {
      *(_DWORD *)(v10 + 56) |= 1u;
    }
    goto LABEL_24;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqD(*(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL), *(unsigned __int8 *)(a1 + 61), v7, 0x23u, MessageGuid);
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x80u) != 0
    && (*(_DWORD *)(*(_QWORD *)(v2 + 8) + 744LL) & 0x10000000) != 0
    && UsbDevice_QueueTunnelStateDSM(v2, v10) )
  {
    v9 = 0;
  }
  else
  {
    UsbDevice_UpdateUsbDevice(v2, v10);
  }
  v11 = 0LL;
  if ( v9 )
  {
    goto LABEL_25;
  }
}
