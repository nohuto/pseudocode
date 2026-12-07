/*
 * XREFs of ?s_OnWindowBecomingChild@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_OnWindowBecomingChild(struct tagWND *a1)
{
  struct CRecalcProp *RecalcProperty; // rax
  char v3; // di
  char v4; // si
  __int64 v5; // rbx
  __int64 v6; // rax
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 3 || *((_BYTE *)RecalcProperty + 56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v9 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 56744),
          4u,
          7u,
          0x5Eu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v9);
      }
    }
    else
    {
      v3 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v4 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v4 || v3 )
      {
        v5 = *(_QWORD *)a1;
        v6 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v3,
          *(void **)(v6 + 56744),
          5u,
          7u,
          0x5Fu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v5);
      }
      CRecalcProp::RemoveRecalcProperty(a1);
    }
  }
}
