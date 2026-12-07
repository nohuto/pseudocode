/*
 * XREFs of ?OnInput@CManipulationManager@@IEAAXXZ
 * Callers:
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 *     _lambda_19664e0b56b7920f045ba8c67b2f55c3_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?DequeueFrame@GestureTargeting@InputTraceLogging@@SAXPEAVCManipulationFrame@@@Z
 *     ?InternalAddRef@?$ComPtr@VSharedData@CPolygonShape@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessManipulationInfo@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall CManipulationManager::OnInput(CManipulationManager *this)
{
  int v2; // edi
  int *v3; // r14
  int *v4; // rbx
  int *v5; // r12
  __int64 *v6; // rsi
  __int64 v7; // rax
  int *v8; // rbp
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-B8h] BYREF
  CEffectCompilationTask *v12; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v13[56]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v14[56]; // [rsp+68h] [rbp-70h] BYREF

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v13, "GestureTargetingInput", 0LL);
  v2 = 0;
  v3 = &v11;
  v11 = 0;
  v4 = 0LL;
  do
  {
    v5 = v4;
    InputTraceLogging::PerfRegion::PerfRegion(
      (InputTraceLogging::PerfRegion *)v14,
      "GestureTargetingInputFrame",
      (const struct InputTraceLogging::PerfRegion *)v13);
    v4 = 0LL;
    EnterCriticalSection(&stru_18044B258);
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
      v9 = dword_18044B250;
    }
    else
    {
      v8 = (int *)v6[2];
      if ( v8 )
      {
        v12 = (CEffectCompilationTask *)v6[2];
        Microsoft::WRL::ComPtr<CPolygonShape::SharedData>::InternalAddRef(&v12);
        v4 = v8;
      }
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(v6 + 2);
      operator delete(v6);
      v9 = --dword_18044B250;
    }
    if ( v3 )
    {
      *v3 = v9;
      v2 = v11;
    }
    LeaveCriticalSection(&stru_18044B258);
    if ( v5 )
    {
      (*(void (__fastcall **)(int *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    v3 = 0LL;
    if ( v4 )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0qq_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &MANIPULATION_FRAME_DEQUEUED,
          v4[6],
          v4[4]);
      }
      InputTraceLogging::GestureTargeting::DequeueFrame((struct CManipulationFrame *)v4);
      CManipulationManager::ProcessManipulationInfo(this, (LARGE_INTEGER *)v4);
    }
    InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v14);
    v10 = v2--;
    v11 = v2;
  }
  while ( v10 );
  if ( v4 )
  {
    (*(void (__fastcall **)(int *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v13);
}
