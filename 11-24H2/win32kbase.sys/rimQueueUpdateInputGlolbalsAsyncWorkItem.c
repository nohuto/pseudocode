/*
 * XREFs of rimQueueUpdateInputGlolbalsAsyncWorkItem
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueUpdateInputGlolbalsAsyncWorkItem(struct RawInputManagerObject *a1, __int64 a2)
{
  void *v2; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rbx
  unsigned int v7; // eax
  char v8; // r14
  char v9; // r12
  __int64 UserSessionState; // rax
  __int64 v11; // [rsp+28h] [rbp-70h]

  v2 = *(void **)(a2 + 32);
  v4 = (_QWORD *)Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1886417746LL);
  v6 = v4;
  if ( v4 )
  {
    v4[1] = v4;
    *v4 = v4;
    if ( ObReferenceObjectByPointer(a1, 3u, ExRawInputManagerObjectType, 0) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
    }
    v6[3] = a1;
    if ( v2 )
    {
      if ( ObReferenceObjectByPointer(v2, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
      }
      v6[7] = v2;
    }
    *((_DWORD *)v6 + 24) = 0;
    *((_DWORD *)v6 + 8) = 0;
    *((_DWORD *)v6 + 4) = 5;
    *((_DWORD *)v6 + 28) = 0;
    v7 = *((_DWORD *)a1 + 277) + 1;
    *((_DWORD *)a1 + 277) = v7;
    if ( v7 > *((_DWORD *)a1 + 278) )
    {
      *((_DWORD *)a1 + 278) = v7;
    }
    RIMQueueAndSignalAsyncWorkItem(a1, (struct RIMAsyncWorkItem *)v6);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v8 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 20520),
        2u,
        v11,
        0x3Cu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
  }
}
