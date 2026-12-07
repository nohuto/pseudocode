/*
 * XREFs of UsbDevice_DeviceResetCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_Disable
 *     UsbDevice_GetEndpointState
 *     WPP_RECORDER_SF_dLL
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqLL
 */

void __fastcall UsbDevice_DeviceResetCompletion(__int64 a1, int a2, _OWORD *a3, __int64 a4)
{
  __int64 *v4; // rdi
  __int64 i; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 j; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v4 = *(__int64 **)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v4[1] + 72),
        4u,
        a2 + 9,
        0x50u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *((unsigned __int8 *)v4 + 143),
        *v4);
    }
    for ( i = 2LL; i != 32; ++i )
    {
      v8 = v4[i + 22];
      if ( v8 )
      {
        Endpoint_Disable(v8, 0LL, (__int64)a3);
      }
    }
LABEL_19:
    *((_DWORD *)v4 + 40) = 3;
    v13 = v4[54];
    v4[54] = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v13,
      0LL);
    return;
  }
  if ( *(_BYTE *)(a1 + 60) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v4[1] + 72),
        4u,
        0xCu,
        0x51u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(a1 + 61),
        *v4);
    }
    if ( !(unsigned int)UsbDevice_GetEndpointState((__int64)v4, 1)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dLL(*(PVOID *)(v4[1] + 72), *(unsigned __int8 *)(a1 + 61), v9, v10, MessageGuid);
    }
    for ( j = 2LL; j != 32; ++j )
    {
      v12 = v4[j + 22];
      if ( v12 )
      {
        Endpoint_Disable(v12, 0LL, v9);
      }
    }
    goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqLL(*(PVOID *)(v4[1] + 72), *(unsigned __int8 *)(a1 + 61), (__int64)a3, a4, MessageGuid);
  }
  Controller_HwVerifierBreakIfEnabled(
    v4[1],
    *v4,
    0LL,
    0x200000LL,
    "Reset Device Command failed",
    (_OWORD *)(a1 + 24),
    a3);
  Controller_ReportFatalError(v4[1], 2u, 4121, 0LL, 0LL, 0LL, 0LL);
}
