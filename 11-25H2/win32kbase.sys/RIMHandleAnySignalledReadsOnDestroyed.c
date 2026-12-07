/*
 * XREFs of RIMHandleAnySignalledReadsOnDestroyed
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMHandleAnySignalledReadsOnDestroyed(__int64 a1)
{
  _QWORD *p_Callback; // rdx
  char v3; // bl
  char v4; // r14
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  char v7; // bl
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // rax

  p_Callback = &WPP_GLOBAL_Control->Callback;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x32u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)a1 == 4 && (*(_DWORD *)(v6 + 244) & 8) != 0 )
  {
    v10 = *(_QWORD *)(v6 + 392);
    if ( (*(_DWORD *)(v6 + 240) & 0x2000) != 0 )
    {
      v11 = *(_QWORD *)(v6 + 96);
    }
    else
    {
      v11 = *(_QWORD *)(v6 + 400);
      if ( !v11 )
      {
        v11 = *(_QWORD *)(v6 + 88);
      }
    }
    if ( *(_DWORD *)(v10 + 848) )
    {
      p_Callback = *(_QWORD **)(v10 + 864);
      if ( (unsigned __int64)p_Callback >= MmUserProbeAddress )
      {
        p_Callback = (_QWORD *)MmUserProbeAddress;
      }
      if ( *p_Callback == v11 )
      {
        p_Callback = *(_QWORD **)(v10 + 864);
        if ( (unsigned __int64)p_Callback >= MmUserProbeAddress )
        {
          p_Callback = (_QWORD *)MmUserProbeAddress;
        }
        *p_Callback = -1LL;
      }
    }
    else
    {
      v12 = *(_QWORD **)(v10 + 864);
      if ( *v12 == v11 )
      {
        *v12 = -1LL;
      }
    }
  }
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, p_Callback);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 20520),
      4u,
      1u,
      0x34u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
}
