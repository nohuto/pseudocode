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
  char v8; // bl
  char v9; // di
  _QWORD *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 i; // rbx
  int v15; // eax
  __int64 v16; // rax
  __int64 UserSessionState; // rax
  char v18; // bl
  char v19; // bp
  __int64 v20; // rax
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  Object = 0LL;
  v2 = a2;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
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
    v11 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v11 + 81) )
    {
      v7 = -1073741637;
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 20520),
          3u,
          1u,
          0x5Au,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      for ( i = v11[53]; i; i = *(_QWORD *)(i + 40) )
      {
        v15 = *(_DWORD *)(i + 168);
        if ( (v15 & 0x2000) == 0 && (v15 & 0x400) == 0 && *(_DWORD *)(i + 48) == v2 )
        {
          *(_DWORD *)(i + 168) = v15 | 8;
          rimOnPnpRemoveComplete((__int64)v11, i, v13);
        }
      }
    }
    RIMUnlockExclusive(v11 + 13);
    ObfDereferenceObject(v11);
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v16 + 20520),
      4u,
      1u,
      0x5Bu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v7);
  }
  return (unsigned int)v7;
}
