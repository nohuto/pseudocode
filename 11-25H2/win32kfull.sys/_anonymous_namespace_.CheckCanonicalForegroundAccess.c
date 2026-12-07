/*
 * XREFs of _anonymous_namespace_::CheckCanonicalForegroundAccess
 * Callers:
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsForegroundLocked
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall anonymous_namespace_::CheckCanonicalForegroundAccess(char a1)
{
  struct tagTHREADINFO *v2; // r14
  const struct tagPROCESSINFO **v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // si
  char v9; // r15
  char v10; // r12
  char v11; // di
  unsigned int ThreadId; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // r15
  char v21; // di
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  char v30; // bl
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  const struct tagPROCESSINFO *v35; // rdx
  char v36; // si
  char v37; // bl
  __int64 v38; // rax
  char v39; // r14
  char v40; // r15
  __int64 v41; // rax

  v2 = PtiCurrent();
  v3 = (const struct tagPROCESSINFO **)((char *)v2 + 464);
  if ( !(unsigned int)IsForegroundLocked(v5, v4)
    || (v35 = *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v7, v6) + 20008), *v3 == v35) )
  {
    v8 = 1;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0) & 0xC) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0);
        ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v2);
        UserSessionState = W32GetUserSessionState(v14, v13);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0x16u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          ThreadId,
          v11 & 0xC);
      }
    }
    else if ( !(unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v2) )
    {
      if ( CanForceForeground(*v3, v17) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v20 = 0;
        }
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = *(_DWORD *)(*((_QWORD *)v2 + 58) + 56LL);
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v20,
            v21,
            *(void **)(v23 + 56744),
            4u,
            2u,
            0x17u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
            v22);
        }
      }
      else if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20080)
             && (v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20080), *(_DWORD *)(v26 + 680) <= 0x400u)
             && (*(_DWORD *)(v26 + 696) & 0x40) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v39 = 0;
        }
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            *(void **)(v41 + 56744),
            4u,
            2u,
            0x74u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v32 = 0;
        }
        v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v32,
            v33,
            *(void **)(v34 + 56744),
            4u,
            2u,
            0x18u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
      }
      else
      {
        if ( (a1 & 4) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v8 = 0;
          }
          v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v8,
              v30,
              *(void **)(v31 + 56744),
              4u,
              2u,
              0x1Au,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v27 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v29 + 56744),
            4u,
            2u,
            0x19u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
      }
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v36 = 0;
  }
  v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v36,
      v37,
      *(void **)(v38 + 56744),
      4u,
      2u,
      0x15u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  return 0;
}
