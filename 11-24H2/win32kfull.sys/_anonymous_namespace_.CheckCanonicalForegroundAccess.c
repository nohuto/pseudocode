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

char __fastcall anonymous_namespace_::CheckCanonicalForegroundAccess(__int64 a1, __int64 a2)
{
  char v2; // di
  struct tagTHREADINFO *v3; // r14
  const struct tagPROCESSINFO **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v7; // si
  char v8; // r15
  char v9; // r12
  char v10; // di
  unsigned int ThreadId; // ebx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  char v16; // r15
  char v17; // di
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  char v25; // bl
  __int64 v26; // rax
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  char v30; // si
  char v31; // bl
  __int64 v32; // rax
  char v33; // r14
  char v34; // r15
  __int64 v35; // rax

  v2 = a1;
  v3 = PtiCurrent(a1, a2);
  v4 = (const struct tagPROCESSINFO **)((char *)v3 + 464);
  if ( !(unsigned int)IsForegroundLocked(v5)
    || *v4 == *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v6) + 20008) )
  {
    v7 = 1;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0) & 0xC) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v8 = 0;
      }
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0);
        ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v3);
        UserSessionState = W32GetUserSessionState(v12);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0x16u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          ThreadId,
          v10 & 0xC);
      }
    }
    else if ( !(unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v3) )
    {
      if ( CanForceForeground(*v4) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v16 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = *(_DWORD *)(*((_QWORD *)v3 + 58) + 56LL);
          v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v19 + 56744),
            4u,
            2u,
            0x17u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
            v18);
        }
      }
      else if ( *(_QWORD *)(W32GetUserSessionState(v15) + 20080)
             && (v21 = *(_QWORD *)(W32GetUserSessionState(v20) + 20080), *(_DWORD *)(v21 + 680) <= 0x400u)
             && (*(_DWORD *)(v21 + 696) & 0x40) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v33 = 0;
        }
        v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            *(void **)(v35 + 56744),
            4u,
            2u,
            0x74u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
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
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v29 + 56744),
            4u,
            2u,
            0x18u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
      }
      else
      {
        if ( (v2 & 4) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v7 = 0;
          }
          v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v7,
              v25,
              *(void **)(v26 + 56744),
              4u,
              2u,
              0x1Au,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v22 = 0;
        }
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(v24 + 56744),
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
    || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v30 = 0;
  }
  v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(v32 + 56744),
      4u,
      2u,
      0x15u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  return 0;
}
