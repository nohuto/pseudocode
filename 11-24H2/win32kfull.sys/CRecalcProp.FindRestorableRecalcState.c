/*
 * XREFs of ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 * Callers:
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct CRecalcState *__fastcall CRecalcProp::FindRestorableRecalcState(CRecalcProp *this)
{
  const struct tagWND *v1; // r10
  __int64 v3; // r9
  char v4; // bl
  unsigned __int8 v5; // r8
  int v6; // ecx
  int v7; // eax
  char v8; // al
  CRecalcState *i; // rbx
  char v11; // di
  __int64 UserSessionState; // rax

  v1 = (const struct tagWND *)*((_QWORD *)this + 2);
  v3 = *((_QWORD *)v1 + 5);
  v4 = 1;
  v5 = *(_BYTE *)(v3 + 233);
  v6 = (v5 >> 4) & 2 | 1;
  if ( (v5 & 0x40) == 0 )
  {
    v6 = (*(unsigned __int8 *)(v3 + 233) >> 4) & 2;
  }
  v7 = v6 | 1;
  if ( (v5 & 0x80u) == 0 )
  {
    v7 = v6;
  }
  if ( v7 )
  {
    return 0LL;
  }
  v8 = *(_BYTE *)(v3 + 31);
  if ( (v8 & 0x10) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v11 || v4 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v4,
        *(void **)(UserSessionState + 56744),
        5u,
        7u,
        0x40u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    return 0LL;
  }
  if ( (v8 & 0x20) == 0 || !CRecalcState::ShouldRestoreWindowToState(*((CRecalcState **)this + 4), v1) )
  {
    for ( i = (CRecalcState *)*((_QWORD *)this + 5); i; i = (CRecalcState *)*((_QWORD *)i + 1) )
    {
      if ( CRecalcState::ShouldRestoreWindowToState(i, *((const struct tagWND **)this + 2)) )
      {
        return i;
      }
    }
    return 0LL;
  }
  return (struct CRecalcState *)*((_QWORD *)this + 4);
}
