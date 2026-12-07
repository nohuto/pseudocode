/*
 * XREFs of ?ComputeLLHookTimeoutKind@@YA?AW4LowLevelHookTimeoutKind@@PEBUtagHOOK@@@Z
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 */

char __fastcall ComputeLLHookTimeoutKind(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  char v3; // bp
  char v4; // r14
  int v5; // esi
  unsigned int ThreadId; // eax
  __int64 v7; // rcx
  unsigned int v8; // edi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 UserSessionState; // rax
  __int64 v13; // rbx
  char v14; // bp
  char v15; // r14
  int v16; // esi
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax

  v1 = *(_DWORD *)(a1 + 64);
  if ( (v1 & 0x4000) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v5 = *(_DWORD *)(a1 + 48);
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v2);
      v7 = *(_QWORD *)(v2 + 464);
      v8 = ThreadId;
      v9 = *(_DWORD *)(v7 + 56);
      UserSessionState = W32GetUserSessionState(v7, v10);
      WPP_RECORDER_AND_TRACE_SF_DDdD(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 56744),
        4u,
        5u,
        0xAu,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        v9,
        v8,
        v5,
        20);
    }
    return 2;
  }
  else if ( (v1 & 0x40) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 16);
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_DWORD *)(a1 + 48);
      v17 = (unsigned int)PsGetThreadId(*(PETHREAD *)v13);
      v18 = *(_QWORD *)(v13 + 464);
      v19 = v17;
      v20 = *(_DWORD *)(v18 + 56);
      v22 = W32GetUserSessionState(v18, v21);
      WPP_RECORDER_AND_TRACE_SF_DDdD(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v22 + 56744),
        4u,
        5u,
        0xBu,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        v20,
        v19,
        v16,
        30000);
    }
    return 3;
  }
  else
  {
    return 1;
  }
}
