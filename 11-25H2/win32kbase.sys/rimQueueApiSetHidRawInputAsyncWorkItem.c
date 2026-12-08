/*
 * XREFs of rimQueueApiSetHidRawInputAsyncWorkItem
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall rimQueueApiSetHidRawInputAsyncWorkItem(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  SIZE_T *v3; // rdi
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  PVOID v7; // rbx
  __int64 v8; // rax
  void *v9; // rcx
  unsigned int v10; // eax
  char *v11; // rcx
  char v12; // r14
  char v13; // r13
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-98h]
  __int64 v16; // [rsp+28h] [rbp-90h]
  __int64 v17; // [rsp+28h] [rbp-90h]
  __m128i v18; // [rsp+70h] [rbp-48h] BYREF
  int v19; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h] BYREF

  v3 = *(SIZE_T **)(a2 + 32);
  UserSessionState = W32GetUserSessionState(a1, a2);
  v19 = 1886417746;
  v20 = 256LL;
  v18.m128i_i64[0] = (__int64)&v20;
  v18.m128i_i64[1] = (__int64)&v19;
  v7 = NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___(
         UserSessionState + 59520,
         0x78uLL,
         0x70707352u,
         &v18,
         v15,
         v16);
  if ( v7 )
  {
    v8 = Win32AllocPoolZInitImpl(256LL, v3[40], 1969377874LL);
    *((_QWORD *)v7 + 13) = v8;
    v9 = (void *)v8;
    if ( v8 )
    {
      v10 = *((_DWORD *)v3 + 80);
      *((_DWORD *)v7 + 25) = v10;
      memmove(v9, *(const void **)(v3[67] + 24), v10);
      *((_QWORD *)v7 + 1) = v7;
      *(_QWORD *)v7 = v7;
      if ( ObReferenceObjectByPointer(a1, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
      }
      *((_QWORD *)v7 + 3) = a1;
      if ( ObReferenceObjectByPointer(v3, 3u, ExRawInputManagerObjectType, 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
      }
      *((_QWORD *)v7 + 7) = v3;
      *((_DWORD *)v7 + 24) = 0;
      *((_DWORD *)v7 + 8) = 0;
      *((_DWORD *)v7 + 4) = 3;
      *((_DWORD *)v7 + 28) = 0;
      RIMQueueAndSignalAsyncWorkItem(a1, (struct RIMAsyncWorkItem *)v7);
      return;
    }
    v11 = (char *)*((_QWORD *)v7 + 6);
    if ( v11 )
    {
      GreDeleteFastMutex(v11);
      *((_QWORD *)v7 + 6) = 0LL;
    }
    GreDeleteFastMutex((char *)v7);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v12 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v12 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_qqqDSd(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 20520),
      2u,
      v17,
      0x49u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
}
