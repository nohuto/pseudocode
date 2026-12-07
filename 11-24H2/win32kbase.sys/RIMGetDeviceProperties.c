/*
 * XREFs of RIMGetDeviceProperties
 * Callers:
 *     NtRIMGetDeviceProperties
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMGetDevicePropertiesLockfree
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetDeviceProperties(char *a1, char *a2, ULONG64 a3, int a4)
{
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  int v12; // edi
  PVOID v13; // rsi
  __int64 v14; // rdx
  char v15; // bl
  char v16; // bp
  __int64 v17; // rax
  char v18; // bl
  char v19; // si
  __int64 v20; // rax
  PVOID Object; // [rsp+50h] [rbp-38h] BYREF

  Object = 0LL;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x79u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v12 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v12 >= 0 )
  {
    v13 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v13 + 81) )
    {
      v12 = -1073741637;
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v17 + 20520),
          3u,
          1u,
          0x7Au,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v12 = RIMGetDevicePropertiesLockfree(a2, a3, a4);
    }
    RIMUnlockExclusive((unsigned __int64 *)v13 + 13);
    ObfDereferenceObject(v13);
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 20520),
      4u,
      1u,
      0x7Bu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v12);
  }
  return (unsigned int)v12;
}
