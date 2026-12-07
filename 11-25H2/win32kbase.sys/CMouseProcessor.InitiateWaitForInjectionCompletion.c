/*
 * XREFs of ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 * Callers:
 *     InitiateWaitForInjectionCompletion
 * Callees:
 *     ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@W4GetItemPolicy@12@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionInitiateMouseEventProcessing
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsEditionComputeInjectorUIPISupported
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CMouseProcessor::InitiateWaitForInjectionCompletion(CMouseProcessor *this, void (*a2)(void))
{
  struct W32_PUSH_LOCK *v2; // rbx
  char v5; // si
  _WORD *v6; // rax
  __int64 v7; // rdx
  char v8; // di
  char v9; // bp
  __int64 UserSessionState; // rax
  __int128 v11; // xmm6
  char v12; // r14
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdi
  int v20; // ebp
  _WORD *v21; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  __int128 v27; // [rsp+40h] [rbp-58h]
  int v28; // [rsp+50h] [rbp-48h]

  v2 = (CMouseProcessor *)((char *)this + 3520);
  v5 = 0;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 440, 0);
  if ( *((_WORD *)this + 1757) )
  {
    v6 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
    if ( v6 )
    {
      *((_QWORD *)v6 + 26) = a2;
      v5 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v8 = 0;
      }
      v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 56728),
          3u,
          6u,
          0x14u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
    }
  }
  W32ReleasePushLockExclusiveEx(v2, 0);
  if ( !v5 )
  {
    v11 = 0LL;
    v12 = 0;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_17;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    v19 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v19 = v16 & CurrentProcessWin32Process;
    }
    if ( (int)IsEditionComputeInjectorUIPISupported(v16, v15, v17, v18) < 0 )
    {
LABEL_17:
      v20 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    }
    else
    {
      v12 = 1;
      v20 = *(int *)(v19 + 12) < 0;
      HIDWORD(v27) = v20;
      *(_QWORD *)&v27 = *(_QWORD *)(v19 + 296);
      DWORD2(v27) = *(_DWORD *)(v19 + 304);
      v11 = v27;
    }
    W32AcquirePushLockExclusiveEx((PULONG_PTR)v2, 0);
    v21 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 1);
    if ( v21 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *((_QWORD *)v21 + 7) = 0LL;
      *((LARGE_INTEGER *)v21 + 12) = PerformanceCounter;
      v23 = 2;
      *((_DWORD *)v21 + 30) = 2;
      if ( v12 && v20 )
      {
        v23 = 1;
      }
      *((_DWORD *)v21 + 31) = v23;
      *((_DWORD *)v21 + 32) = 32896;
      if ( v12 )
      {
        LOBYTE(v28) = 1;
        *(_OWORD *)(v21 + 76) = v11;
        *((_DWORD *)v21 + 42) = v28;
      }
      *((_QWORD *)v21 + 26) = a2;
      v5 = 1;
    }
    W32ReleasePushLockExclusiveEx(v2, 0);
    if ( v5 )
    {
      ApiSetEditionInitiateMouseEventProcessing(0LL, 1LL, v24, v25);
    }
  }
  return v5;
}
