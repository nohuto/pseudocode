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
  __int64 v5; // rdx
  char v6; // di
  char v7; // r12
  char v8; // bl
  __int64 UserSessionState; // rax
  char v10; // r12
  char v11; // bl
  __int64 v12; // rax
  CDwmWindowNotifyBatch *v13; // r12
  __int64 v14; // rax
  __int64 *v15; // rbx
  char v16; // si
  __int64 v17; // rbx
  __int64 v18; // rax
  char v19; // si
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  CDwmWindowNotifyBatch *v24; // rbx
  int v25; // eax
  __int64 v26; // rdi
  __int64 v27; // rax
  void *v28; // rbx
  _OWORD v29[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v30; // [rsp+78h] [rbp+17h]
  int v31; // [rsp+80h] [rbp+1Fh]
  __int64 v32; // [rsp+84h] [rbp+23h]
  int v33; // [rsp+8Ch] [rbp+2Bh]
  CDwmWindowNotifyBatch *v34; // [rsp+C8h] [rbp+67h] BYREF

  v34 = this;
  v5 = 0LL;
  if ( *(_BYTE *)this )
  {
    if ( a3 )
    {
      v6 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v7 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v8 = 0;
      }
      if ( v7 || v8 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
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
      v6 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v11 = 0;
      }
      if ( v10 || v11 )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v12 + 56744),
          5u,
          4u,
          0xBu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          a2);
      }
    }
    v13 = v34;
    LOBYTE(v5) = 1;
    v14 = HMValidateHandleNoSecure(*((_QWORD *)v34 + 4), v5);
    v15 = (__int64 *)v14;
    if ( v14 )
    {
      if ( *(char *)(*(_QWORD *)(v14 + 40) + 19LL) >= 0 )
      {
        v34 = 0LL;
        if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v14, (__int64 *)&v34) )
        {
          if ( a3 )
          {
            v24 = v34;
            v25 = *((_DWORD *)v34 + 8);
            if ( v25 != a2 && v25 )
            {
              LODWORD(v34) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 54);
            }
            *((_DWORD *)v24 + 8) = a2;
          }
          else
          {
            v26 = *v15;
            v27 = ReferenceDwmApiPort(v23, v22);
            v28 = (void *)v27;
            if ( v27 )
            {
              memset(v29, 0, sizeof(v29));
              WORD2(v29[0]) = 0x8000;
              v30 = 0LL;
              LODWORD(v29[0]) = 3670032;
              v31 = 1073741924;
              v32 = v26;
              v33 = a2;
              LpcRequestPort(v27, (__int64)v29);
              ObfDereferenceObject(v28);
            }
          }
        }
        else
        {
          LODWORD(v34) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 206);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v19 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v6 = 0;
        }
        if ( v19 || v6 )
        {
          v20 = *((_QWORD *)v13 + 4);
          v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v19,
            v6,
            *(void **)(v21 + 56744),
            5u,
            4u,
            0xDu,
            &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
            v20);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v6 = 0;
      }
      if ( v16 || v6 )
      {
        v17 = *((_QWORD *)v13 + 4);
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v16,
          v6,
          *(void **)(v18 + 56744),
          5u,
          4u,
          0xCu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          v17);
      }
    }
  }
}
