/*
 * XREFs of ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CallInterceptor@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?CallInterceptor@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?HandleInterception@Mouse@InputTraceLogging@@SAX_KW4_MOUSE_INTERCEPTION_RESULT@@AEBU_MouseProcessorData@@@Z
 *     ?Interceptor_UpdateInputReport@MouseInputDataEx@CMouseProcessor@@QEAAXAEBU_MouseProcessorData@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ApiSetEdtionGetInputDesktopId
 */

__int64 __fastcall CMouseProcessor::HandleMouseInterceptWorker(CMouseProcessor *a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v5; // esi
  char v6; // di
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h]
  _OWORD v12[3]; // [rsp+38h] [rbp-38h] BYREF

  v3 = (__int64)a1 + 4416;
  LOBYTE(v5) = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v3, 0);
  if ( *(_BYTE *)(v3 + 8) && *(_QWORD *)(v3 + 16) == ApiSetEdtionGetInputDesktopId() )
  {
    v5 = *(_DWORD *)(v3 + 12);
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
  KeLeaveCriticalRegion();
  if ( !v6 )
  {
    return 0LL;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
  {
    LOBYTE(v5) = -2;
  }
  LOBYTE(v8) = v5 & 1;
  memset(v12, 0, sizeof(v12));
  CMouseProcessor::PrepareDataForIntercept(
    a1,
    (const struct CMouseProcessor::MouseInputDataEx *)a2,
    v8,
    (struct _MouseInterceptorData *)v12);
  InputTraceLogging::Mouse::CallInterceptor();
  v11 = 0LL;
  v10 = 0LL;
  v9 = CMouseProcessor::MouseInterceptState::CallInterceptor(v3, (const struct _MouseInterceptorData *)v12, (int *)&v10);
  InputTraceLogging::Mouse::HandleInterception(a2[7], v9, (__int64)&v10);
  if ( v9 == 2 )
  {
    HIDWORD(v11) = BYTE4(v11) & 0x76;
    CMouseProcessor::MouseInputDataEx::Interceptor_UpdateInputReport(
      (CMouseProcessor::MouseInputDataEx *)a2,
      (const struct _MouseProcessorData *)&v10);
  }
  return v9;
}
