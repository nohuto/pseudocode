/*
 * XREFs of ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 * Callers:
 *     ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CDwmWindowNotifyBatch::OnRecalcActionApplied(CDwmWindowNotifyBatch *this, int a2, char a3)
{
  char v5; // di
  char v6; // r12
  char v7; // bl
  __int64 UserSessionState; // rax
  char v9; // r12
  char v10; // bl
  __int64 v11; // rax
  CDwmWindowNotifyBatch *v12; // r12
  __int64 v13; // rax
  __int64 *v14; // rbx
  char v15; // si
  __int64 v16; // rbx
  __int64 v17; // rax
  char v18; // si
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  CDwmWindowNotifyBatch *v23; // rbx
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rax
  void *v27; // rbx
  _OWORD v28[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v29; // [rsp+78h] [rbp+17h]
  int v30; // [rsp+80h] [rbp+1Fh]
  __int64 v31; // [rsp+84h] [rbp+23h]
  int v32; // [rsp+8Ch] [rbp+2Bh]
  CDwmWindowNotifyBatch *v33; // [rsp+C8h] [rbp+67h] BYREF

  v33 = this;
  if ( *(_BYTE *)this )
  {
    if ( a3 )
    {
      v5 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v6 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v7 = 0;
      }
      if ( v6 || v7 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          *(void **)(UserSessionState + 56744),
          5u,
          4u,
          0xAu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          a2);
      }
    }
    else
    {
      v5 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v9 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v10 = 0;
      }
      if ( v9 || v10 )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(v11 + 56744),
          5u,
          4u,
          0xBu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          a2);
      }
    }
    v12 = v33;
    v13 = HMValidateHandleNoSecure(*((_QWORD *)v33 + 4), 1);
    v14 = (__int64 *)v13;
    if ( v13 )
    {
      if ( *(char *)(*(_QWORD *)(v13 + 40) + 19LL) >= 0 )
      {
        v33 = 0LL;
        if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v13, (__int64 *)&v33) )
        {
          if ( a3 )
          {
            v23 = v33;
            v24 = *((_DWORD *)v33 + 8);
            if ( v24 != a2 && v24 )
            {
              LODWORD(v33) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 54);
            }
            *((_DWORD *)v23 + 8) = a2;
          }
          else
          {
            v25 = *v14;
            v26 = ReferenceDwmApiPort(v22, v21);
            v27 = (void *)v26;
            if ( v26 )
            {
              memset(v28, 0, sizeof(v28));
              WORD2(v28[0]) = 0x8000;
              v29 = 0LL;
              LODWORD(v28[0]) = 3670032;
              v30 = 1073741924;
              v31 = v25;
              v32 = a2;
              LpcRequestPort(v26, (__int64)v28);
              ObfDereferenceObject(v27);
            }
          }
        }
        else
        {
          LODWORD(v33) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 206);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v18 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v5 = 0;
        }
        if ( v18 || v5 )
        {
          v19 = *((_QWORD *)v12 + 4);
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v18,
            v5,
            *(void **)(v20 + 56744),
            5u,
            4u,
            0xDu,
            &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
            v19);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v15 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v5 = 0;
      }
      if ( v15 || v5 )
      {
        v16 = *((_QWORD *)v12 + 4);
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v5,
          *(void **)(v17 + 56744),
          5u,
          4u,
          0xCu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          v16);
      }
    }
  }
}
