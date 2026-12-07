/*
 * XREFs of rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 * Callers:
 *     RIMAddToActiveDevices
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem(
        struct RawInputManagerObject *a1,
        __int64 a2,
        int a3)
{
  void *v3; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rbx
  char v10; // r14
  char v11; // r12
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+28h] [rbp-70h]

  v3 = *(void **)(a2 + 32);
  v6 = (_QWORD *)Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1886417746LL);
  v9 = v6;
  if ( v6 )
  {
    v6[1] = v6;
    *v6 = v6;
    if ( ObReferenceObjectByPointer(a1, 3u, ExRawInputManagerObjectType, 0) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
    }
    v9[3] = a1;
    if ( v3 )
    {
      if ( ObReferenceObjectByPointer(v3, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
      }
      v9[7] = v3;
    }
    *((_DWORD *)v9 + 24) = a3;
    *((_DWORD *)v9 + 8) = 0;
    *((_DWORD *)v9 + 4) = 4;
    *((_DWORD *)v9 + 28) = 0;
    RIMQueueAndSignalAsyncWorkItem(a1, (struct RIMAsyncWorkItem *)v9);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v10 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 20520),
        2u,
        v13,
        0x30u,
        &WPP_43b59f1f40aa3fa7549b5018f057b1dc_Traceguids);
    }
  }
}
