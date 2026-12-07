/*
 * XREFs of ?CreateManipulationThread@CManipulationManager@@IEAAJXZ
 * Callers:
 *     ?Initialize@CManipulationManager@@IEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulationManager::CreateManipulationThread(CManipulationManager *this)
{
  signed __int32 v2; // eax
  DWORD v3; // edi
  HANDLE v4; // rax
  DWORD v5; // ecx
  DWORD dwCreationFlags; // [rsp+20h] [rbp-18h]
  DWORD ThreadId; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 152) )
  {
    v3 = -2147467260;
    dwCreationFlags = 919;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035EE28, 3u, v3, dwCreationFlags, 0LL);
    return v3;
  }
  v2 = (*(__int64 (__fastcall **)(CManipulationManager *))(*(_QWORD *)this + 56LL))(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035EE28, 3u, v2, 0x39Au, 0LL);
    return v3;
  }
  ThreadId = 0;
  v4 = CreateThread(0LL, 0LL, CManipulationManager::s_ThreadMain, this, 4u, &ThreadId);
  v5 = ThreadId;
  *((_QWORD *)this + 18) = v4;
  CManipulationManager::s_dwManipulationThreadId = v5;
  if ( !v4 )
  {
    v3 = -2147024882;
    dwCreationFlags = 936;
    goto LABEL_7;
  }
  SetThreadDescription(v4, L"DWM Manipulation Thread");
  SetThreadPriority(*((HANDLE *)this + 18), 16);
  ResumeThread(*((HANDLE *)this + 18));
  WaitForSingleObject(CManipulationManager::s_hManipThreadInitializedWaitEvent, 0xFFFFFFFF);
  return v3;
}
