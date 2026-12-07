/*
 * XREFs of ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 * Callers:
 *     ?HandleSynthesizedMouseIntercept@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // di
  unsigned int v12; // ebx
  __int128 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h]
  _OWORD v15[3]; // [rsp+38h] [rbp-38h] BYREF

  v3 = (__int64)a1 + 4424;
  LOBYTE(v5) = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v3, 0);
  if ( *(_BYTE *)(v3 + 8) && *(_QWORD *)(v3 + 16) == ApiSetEdtionGetInputDesktopId(v7, v6, v8, v9) )
  {
    v5 = *(_DWORD *)(v3 + 12);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
  KeLeaveCriticalRegion();
  if ( !v10 )
  {
    return 0LL;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
  {
    LOBYTE(v5) = -2;
  }
  memset(v15, 0, sizeof(v15));
  CMouseProcessor::PrepareDataForIntercept(
    a1,
    (const struct CMouseProcessor::MouseInputDataEx *)a2,
    v5 & 1,
    (struct _MouseInterceptorData *)v15);
  InputTraceLogging::Mouse::CallInterceptor();
  v14 = 0LL;
  v13 = 0LL;
  v12 = CMouseProcessor::MouseInterceptState::CallInterceptor(
          v3,
          (const struct _MouseInterceptorData *)v15,
          (int *)&v13);
  InputTraceLogging::Mouse::HandleInterception(a2[7], v12, (__int64)&v13);
  if ( v12 == 2 )
  {
    HIDWORD(v14) = BYTE4(v14) & 0x76;
    CMouseProcessor::MouseInputDataEx::Interceptor_UpdateInputReport(
      (CMouseProcessor::MouseInputDataEx *)a2,
      (const struct _MouseProcessorData *)&v13);
  }
  return v12;
}
