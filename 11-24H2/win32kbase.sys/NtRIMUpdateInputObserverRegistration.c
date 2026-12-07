/*
 * XREFs of NtRIMUpdateInputObserverRegistration
 * Callers:
 *     <none>
 * Callees:
 *     rimObsCheckForObservationPermissions
 *     rimObsUpdateInputObserverRegistration
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall NtRIMUpdateInputObserverRegistration(char *Handle, unsigned int a2, __int64 a3, unsigned int a4)
{
  WPP_TRACE_CONTROL_BLOCK **v8; // rdx
  char v9; // bl
  char v10; // si
  __int64 UserSessionState; // rax
  char v12; // bl
  char v13; // di
  __int64 v14; // rax
  unsigned int updated; // ebx
  WPP_TRACE_CONTROL_BLOCK **v16; // rcx
  char v17; // di
  char v18; // si
  __int64 v19; // rax
  __int64 v21; // [rsp+40h] [rbp-38h]

  v8 = &WPP_GLOBAL_Control;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Handle, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56728),
      4u,
      1u,
      0x96u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    v8 = &WPP_GLOBAL_Control;
  }
  if ( a2 )
  {
    if ( (unsigned int)rimObsCheckForObservationPermissions(a2) )
    {
      updated = rimObsUpdateInputObserverRegistration(Handle, a2, a3, a4, 1);
    }
    else
    {
      updated = -1073741790;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 56728),
        3u,
        1u,
        0x97u,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
        0);
    }
    updated = -1073741811;
  }
  v16 = &WPP_GLOBAL_Control;
  v17 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v16 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
    if ( ((unsigned __int8)v16 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v17 = 1;
    }
  }
  v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(v16, v8);
    LODWORD(v21) = updated;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v19 + 56728),
      4u,
      1u,
      0x98u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v21);
  }
  return updated;
}
