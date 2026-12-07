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
  __int64 v8; // r8
  __int64 v9; // rax
  void *v10; // rcx
  unsigned int v11; // eax
  char *v12; // rcx
  char v13; // r14
  char v14; // r13
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-98h]
  __int64 v17; // [rsp+28h] [rbp-90h]
  __int64 v18; // [rsp+28h] [rbp-90h]
  __m128i v19; // [rsp+70h] [rbp-48h] BYREF
  int v20; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+20h] BYREF

  v3 = *(SIZE_T **)(a2 + 32);
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v20 = 1886417746;
  v21 = 256LL;
  v19.m128i_i64[0] = (__int64)&v21;
  v19.m128i_i64[1] = (__int64)&v20;
  v7 = NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___(
         UserSessionState + 59520,
         0x78uLL,
         0x70707352u,
         &v19,
         v16,
         v17);
  if ( v7 )
  {
    v9 = Win32AllocPoolZInitImpl(256LL, v3[40], 1969377874LL);
    *((_QWORD *)v7 + 13) = v9;
    v10 = (void *)v9;
    if ( v9 )
    {
      v11 = *((_DWORD *)v3 + 80);
      *((_DWORD *)v7 + 25) = v11;
      memmove(v10, *(const void **)(v3[67] + 24), v11);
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
    v12 = (char *)*((_QWORD *)v7 + 6);
    if ( v12 )
    {
      GreDeleteFastMutex(v12);
      *((_QWORD *)v7 + 6) = 0LL;
    }
    GreDeleteFastMutex((char *)v7);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v13 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v13 = 0;
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8);
    WPP_RECORDER_AND_TRACE_SF_qqqDSd(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v15 + 20520),
      2u,
      v18,
      0x49u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
}
