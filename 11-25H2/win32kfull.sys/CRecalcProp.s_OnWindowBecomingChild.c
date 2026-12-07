/*
 * XREFs of ?s_OnWindowBecomingChild@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_OnWindowBecomingChild(struct tagWND *a1, __int64 a2)
{
  struct CRecalcProp *RecalcProperty; // rax
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // rax
  char v8; // di
  char v9; // si
  __int64 v10; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2);
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 3 || *((_BYTE *)RecalcProperty + 56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v8 = 0;
      }
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v10 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 56744),
          4u,
          7u,
          0x5Eu,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v10);
      }
    }
    else
    {
      v4 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v5 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 0;
      }
      if ( v5 || v4 )
      {
        v6 = *(_QWORD *)a1;
        v7 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v4,
          *(void **)(v7 + 56744),
          5u,
          7u,
          0x5Fu,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v6);
      }
      CRecalcProp::RemoveRecalcProperty(a1);
    }
  }
}
