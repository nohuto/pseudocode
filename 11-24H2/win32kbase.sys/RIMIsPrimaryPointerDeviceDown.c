/*
 * XREFs of RIMIsPrimaryPointerDeviceDown
 * Callers:
 *     <none>
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIsPrimaryPointerDeviceDown(char *a1, int *a2)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // esi
  unsigned __int64 *v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  char v13; // di
  char v14; // bp
  __int64 v15; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  PVOID Object; // [rsp+88h] [rbp+10h] BYREF

  Object = 0LL;
  *a2 = 0;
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
      0x67u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v8 >= 0 )
  {
    v9 = (unsigned __int64 *)Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v9 + 81) || *((_BYTE *)v9 + 82) )
    {
      v8 = -1073741637;
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(v15 + 20520),
          3u,
          1u,
          0x68u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      RIMLockExclusive(v9 + 95);
      v11 = v9[60];
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 1032);
        if ( v12 )
        {
          *a2 = (*(_DWORD *)(v12 + 2684) >> 2) & 1;
        }
      }
      RIMUnlockExclusive(v9 + 95);
    }
    RIMUnlockExclusive(v9 + 13);
    ObfDereferenceObject(v9);
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 20520),
      4u,
      1u,
      0x69u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
