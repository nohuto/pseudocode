/*
 * XREFs of NtUserConvertPrimaryPointerToMouseDrag
 * Callers:
 *     <none>
 * Callees:
 *     GetPromotablePointerIdForThread
 *     SetMiPPromotion
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxPromotePointerToMouse
 */

__int64 NtUserConvertPrimaryPointerToMouseDrag()
{
  __int64 v0; // rbx
  char v1; // di
  char v2; // si
  __int64 v3; // rax
  __int64 v4; // rdx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // si
  char v7; // bp
  __int64 v8; // rax
  unsigned __int16 PromotablePointerIdForThread; // ax
  int v11; // r12d
  char v12; // di
  char v13; // si
  __int64 UserSessionState; // rax
  char v15; // di
  char v16; // r15
  char v17; // r13
  __int64 v18; // rax
  char v19; // si
  __int64 v20; // rax
  __int64 v21; // [rsp+40h] [rbp-98h]
  struct tagTHREADINFO *v22; // [rsp+E0h] [rbp+8h] BYREF

  v22 = (struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  if ( *((_DWORD *)v22 + 364) != 2 )
  {
    PromotablePointerIdForThread = GetPromotablePointerIdForThread((__int64)v22);
    v11 = PromotablePointerIdForThread;
    v0 = 0LL;
    if ( !PromotablePointerIdForThread )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(UserSessionState + 56744),
          3u,
          0xAu,
          0x73u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
      }
      goto LABEL_11;
    }
    v15 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 56744),
        4u,
        0xAu,
        0x74u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v11);
    }
    if ( !(unsigned int)xxxPromotePointerToMouse((unsigned __int16)v11, 65537LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v15 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v21) = v11;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v15,
          v19,
          *(void **)(v20 + 56744),
          3u,
          0xAu,
          0x75u,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          v21);
      }
      goto LABEL_11;
    }
LABEL_19:
    v0 = 1LL;
    goto LABEL_20;
  }
  v0 = 0LL;
  if ( (unsigned __int8)IsCapturedByThread((__int64)&v22) )
  {
    SetMiPPromotion(v22, 582);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v8 + 56744),
        4u,
        0xAu,
        0x72u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_19;
  }
  v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v2 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v3 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      *(void **)(v3 + 56744),
      3u,
      0xAu,
      0x71u,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
  }
LABEL_11:
  UserSetLastError(5023);
LABEL_20:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v0;
}
