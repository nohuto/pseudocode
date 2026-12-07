/*
 * XREFs of ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CRecalcProp *__fastcall CRecalcProp::EnsureRecalcProperty(struct tagWND *a1, __int64 a2)
{
  struct CRecalcProp *result; // rax
  CWindowProp *v4; // rax
  __int64 v5; // rdx
  CWindowProp *v6; // rsi
  __int64 v7; // rdx
  char v8; // di
  char v9; // bp
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  char v12; // di
  char v13; // si
  __int64 v14; // rbx
  __int64 v15; // rax

  result = CRecalcProp::GetRecalcProperty(a1, a2);
  if ( !result )
  {
    v4 = (CWindowProp *)Win32AllocPoolZInit(104LL, 1920168789LL);
    v6 = v4;
    if ( v4 )
    {
      memset_0(v4, 0, 0x68uLL);
      *(_QWORD *)v6 = &CRecalcProp::`vftable';
      if ( (unsigned int)CWindowProp::SetProp(v6, (__int64)a1) )
      {
        *((_DWORD *)a1 + 95) |= 0x80u;
        return v6;
      }
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v10 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 56744),
          2u,
          7u,
          0x3Du,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v10);
      }
      CRecalcProp::`scalar deleting destructor'(v6);
    }
    else
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(_QWORD *)a1;
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v15 + 56744),
          2u,
          7u,
          0x3Cu,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v14);
      }
    }
    return 0LL;
  }
  return result;
}
