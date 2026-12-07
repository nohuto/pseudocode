/*
 * XREFs of RIMRefreshDeviceAttributes
 * Callers:
 *     ?ProcessInput@CKeyboardSensor@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMQueryDev
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMRefreshDeviceAttributes(char *a1, char *a2)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  unsigned __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  PVOID v13; // rsi
  char *v14; // rdx
  char v15; // di
  char v16; // si
  __int64 v18; // rax
  char v19; // si
  char v20; // bp
  __int64 v21; // rax
  PVOID v22; // [rsp+90h] [rbp+18h] BYREF
  PVOID Object; // [rsp+98h] [rbp+20h] BYREF

  v22 = 0LL;
  Object = 0LL;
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
      0x64u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v22);
  if ( v8 >= 0 )
  {
    v10 = (unsigned __int64 *)v22;
    RIMLockExclusive((PULONG_PTR)v22 + 13);
    RIMLockExclusive(v10 + 95);
    if ( *((_BYTE *)v10 + 81) || *((_BYTE *)v10 + 82) )
    {
      v8 = -1073741637;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 20520),
          3u,
          1u,
          0x65u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v8 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &Object);
      if ( v8 >= 0 )
      {
        v13 = Object;
        if ( Object )
        {
          v14 = (char *)Object + 72;
        }
        else
        {
          v14 = 0LL;
        }
        if ( *((_DWORD *)v14 + 12) == 2 )
        {
          v8 = -1073741811;
        }
        else
        {
          v8 = RIMQueryDev((__int64)v10, (__int64)v14);
        }
        ObfDereferenceObject(v13);
      }
    }
    RIMUnlockExclusive(v10 + 95);
    RIMUnlockExclusive(v10 + 13);
    ObfDereferenceObject(v10);
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v18 + 20520),
      4u,
      1u,
      0x66u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
