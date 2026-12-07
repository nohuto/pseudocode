/*
 * XREFs of RIMGetDownContactCount
 * Callers:
 *     <none>
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetDownContactCount(char *a1, _DWORD *a2)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // esi
  unsigned __int64 *v9; // rdi
  __int64 v10; // rdx
  char v11; // bl
  char v12; // bp
  __int64 v13; // rax
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  PVOID Object; // [rsp+88h] [rbp+10h] BYREF

  Object = 0LL;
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
      0x6Au,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  *a2 = 0;
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v8 >= 0 )
  {
    v9 = (unsigned __int64 *)Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v9 + 81) || *((_BYTE *)v9 + 82) )
    {
      v8 = -1073741637;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v13 + 20520),
          3u,
          1u,
          0x6Bu,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      RIMLockExclusive(v9 + 95);
      *a2 = *((_DWORD *)v9 + 118);
      RIMUnlockExclusive(v9 + 95);
    }
    RIMUnlockExclusive(v9 + 13);
    ObfDereferenceObject(v9);
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 20520),
      4u,
      1u,
      0x6Cu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
