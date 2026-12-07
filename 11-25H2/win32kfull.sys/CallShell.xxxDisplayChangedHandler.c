/*
 * XREFs of ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?TraceLoggingDisplayChangedHandler@@YAXHHHI@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sD
 *     xxxSendTransformableMessageTimeout
 */

bool __fastcall CallShell::xxxDisplayChangedHandler(ULONG_PTR *this, struct _SYNC_DISPLAY_CHANGE_DATA *a2)
{
  bool v2; // r15
  _QWORD *i; // rdx
  char v4; // si
  int v5; // esi
  char v6; // bl
  __int64 v7; // rax
  const struct tagTHREADINFO **v8; // r15
  struct tagWND *v9; // rdx
  char v10; // bl
  char v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  char v14; // bp
  char v15; // r14
  void *v16; // r9
  const char *v17; // rax
  char v18; // bl
  __int64 UserSessionState; // rax
  __int64 v21; // [rsp+20h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  char v24; // [rsp+A8h] [rbp+10h]
  __int64 v25; // [rsp+B0h] [rbp+18h] BYREF
  struct tagWND *v26; // [rsp+B8h] [rbp+20h]

  v2 = 0;
  for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 20328) + 40LL) + 16LL);
        ;
        i = (_QWORD *)i[4] )
  {
    if ( !i )
    {
      v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v18,
          *(void **)(UserSessionState + 56744),
          3u,
          7u,
          0x2Bu,
          (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids);
      }
      v5 = 0;
      goto LABEL_43;
    }
    if ( i[679] )
    {
      v26 = *(struct tagWND **)(i[1] + 184LL);
      if ( v26 )
      {
        break;
      }
    }
  }
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v6 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    v8 = (const struct tagTHREADINFO **)v26;
  }
  else
  {
    v7 = W32GetUserSessionState(WPP_GLOBAL_Control, i);
    v8 = (const struct tagTHREADINFO **)v26;
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v24,
      *(void **)(v7 + 56744),
      4u,
      7u,
      0x28u,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v26);
  }
  v25 = 0LL;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v8);
  v9 = (struct tagWND *)xxxSendTransformableMessageTimeout(
                          v8,
                          836LL,
                          0LL,
                          this,
                          2u,
                          0xC8u,
                          (unsigned __int64 *)&v25,
                          1,
                          1);
  v26 = v9;
  if ( v9 )
  {
    v13 = v25;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 56744),
        3u,
        7u,
        0x29u,
        (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids);
    }
    v13 = 0LL;
    v25 = 0LL;
  }
  v2 = v13 == 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56744);
    v17 = "Success";
    if ( v13 != 1 )
    {
      v17 = "Failure";
    }
    WPP_RECORDER_AND_TRACE_SF_sD(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      v16,
      v21,
      7u,
      0x2Au,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v17);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v9);
LABEL_43:
  TraceLoggingDisplayChangedHandler(v5);
  return v2;
}
