/*
 * XREFs of ?OnInput@CManipulationManager@@IEAAXXZ
 * Callers:
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 *     _CGlobalManipulationManager::ManipulationThreadMain_::_25_::_lambda_1_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?DequeueFrame@GestureTargeting@InputTraceLogging@@SAXPEAVCManipulationFrame@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessManipulationInfo@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall CManipulationManager::OnInput(CManipulationManager *this)
{
  int v2; // ebp
  int *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 *v6; // rsi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v12[56]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v13[56]; // [rsp+60h] [rbp-68h] BYREF

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v12, "GestureTargetingInput", 0LL);
  v2 = 0;
  v3 = &v11;
  v11 = 0;
  v4 = 0LL;
  do
  {
    InputTraceLogging::PerfRegion::PerfRegion(
      (InputTraceLogging::PerfRegion *)v13,
      "GestureTargetingInputFrame",
      (const struct InputTraceLogging::PerfRegion *)v12);
    v5 = 0LL;
    EnterCriticalSection(&stru_1803F7B98);
    v6 = (__int64 *)CManipulationManager::s_InputQueue;
    if ( *((void ***)CManipulationManager::s_InputQueue + 1) != &CManipulationManager::s_InputQueue
      || (v7 = *(_QWORD *)CManipulationManager::s_InputQueue,
          *(void **)(*(_QWORD *)CManipulationManager::s_InputQueue + 8LL) != CManipulationManager::s_InputQueue) )
    {
      __fastfail(3u);
    }
    CManipulationManager::s_InputQueue = *(void **)CManipulationManager::s_InputQueue;
    *(_QWORD *)(v7 + 8) = &CManipulationManager::s_InputQueue;
    if ( v6 == (__int64 *)&CManipulationManager::s_InputQueue )
    {
      v8 = dword_1803F7B90;
    }
    else
    {
      v5 = v6[2];
      if ( v5 )
      {
        (**(void (__fastcall ***)(__int64))v5)(v6[2]);
      }
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(v6 + 2);
      operator delete(v6);
      v8 = --dword_1803F7B90;
    }
    if ( v3 )
    {
      *v3 = v8;
      v2 = v11;
    }
    LeaveCriticalSection(&stru_1803F7B98);
    v9 = v4;
    v4 = v5;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v3 = 0LL;
    if ( v5 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0qq_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &MANIPULATION_FRAME_DEQUEUED,
          *(unsigned int *)(v5 + 24),
          *(_DWORD *)(v5 + 16));
      }
      InputTraceLogging::GestureTargeting::DequeueFrame((struct CManipulationFrame *)v5);
      CManipulationManager::ProcessManipulationInfo(this, (LARGE_INTEGER *)v5);
    }
    InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v13);
    v10 = v2--;
    v11 = v2;
  }
  while ( v10 );
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v12);
}
