/*
 * XREFs of ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall xxxRemoteSetDisconnectDisplayMode(
        struct tagDESKTOP *a1,
        unsigned __int16 a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  int v10; // ebx
  __int64 v11; // rdx
  char v12; // di
  char v13; // si
  __int64 v14; // rax
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-28h]
  char v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = 0;
  SetProtocolType(0xFFFFLL);
  UserSessionState = W32GetUserSessionState(v7, v6);
  if ( (unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL)) )
  {
    return 0LL;
  }
  LOBYTE(v15) = 0;
  v10 = xxxUserSetDisplayConfig(0LL, 0LL, 2191LL, 2LL, (__int64)a1, v15, 0LL, (__int64)&v17, 0LL, (__int64)a3, 0LL);
  if ( v10 >= 0 )
  {
    if ( !a2 )
    {
      RtlSetActiveConsoleId(0xFFFFFFFFLL);
    }
  }
  else
  {
    v10 = v17 != 0 ? -1073741267 : -1073741823;
    SetProtocolType(a2);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      LODWORD(v16) = v10;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 56744),
        4u,
        3u,
        0xEu,
        &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids,
        v16);
    }
  }
  return (unsigned int)v10;
}
