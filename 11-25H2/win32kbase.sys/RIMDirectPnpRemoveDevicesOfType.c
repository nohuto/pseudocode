/*
 * XREFs of RIMDirectPnpRemoveDevicesOfType
 * Callers:
 *     ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     rimOnPnpRemoveComplete
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDirectPnpRemoveDevicesOfType(char *a1, __int64 a2)
{
  int v2; // ebp
  char v4; // bl
  char v5; // di
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // r8
  char v9; // bl
  char v10; // di
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 i; // rbx
  int v16; // eax
  __int64 v17; // rax
  __int64 UserSessionState; // rax
  char v19; // bl
  char v20; // bp
  __int64 v21; // rax
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  Object = 0LL;
  v2 = a2;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x59u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v7 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v7 >= 0 )
  {
    v12 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v12 + 81) )
    {
      v7 = -1073741637;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 20520),
          3u,
          1u,
          0x5Au,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      for ( i = v12[53]; i; i = *(_QWORD *)(i + 40) )
      {
        v16 = *(_DWORD *)(i + 168);
        if ( (v16 & 0x2000) == 0 && (v16 & 0x400) == 0 && *(_DWORD *)(i + 48) == v2 )
        {
          *(_DWORD *)(i + 168) = v16 | 8;
          rimOnPnpRemoveComplete((__int64)v12, i, v14);
        }
      }
    }
    RIMUnlockExclusive(v12 + 13);
    ObfDereferenceObject(v12);
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v17 + 20520),
      4u,
      1u,
      0x5Bu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v7);
  }
  return (unsigned int)v7;
}
