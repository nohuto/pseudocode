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

struct CRecalcProp *__fastcall CRecalcProp::EnsureRecalcProperty(struct tagWND *a1)
{
  struct CRecalcProp *result; // rax
  CWindowProp *v3; // rax
  CWindowProp *v4; // rsi
  char v5; // di
  char v6; // bp
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  char v9; // di
  char v10; // si
  __int64 v11; // rbx
  __int64 v12; // rax

  result = CRecalcProp::GetRecalcProperty(a1);
  if ( !result )
  {
    v3 = (CWindowProp *)Win32AllocPoolZInit(104LL, 1920168789LL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x68uLL);
      *(_QWORD *)v4 = &CRecalcProp::`vftable';
      if ( (unsigned int)CWindowProp::SetProp(v4, (__int64)a1) )
      {
        *((_DWORD *)a1 + 95) |= 0x80u;
        return v4;
      }
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v7 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v6,
          *(void **)(UserSessionState + 56744),
          2u,
          7u,
          0x3Du,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v7);
      }
      CRecalcProp::`scalar deleting destructor'(v4);
    }
    else
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = *(_QWORD *)a1;
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(v12 + 56744),
          2u,
          7u,
          0x3Cu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v11);
      }
    }
    return 0LL;
  }
  return result;
}
