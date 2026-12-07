/*
 * XREFs of RIMTransferInjectionDeviceDataFifoToDataBuffer
 * Callers:
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessInjectedDeviceBuffers
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall RIMTransferInjectionDeviceDataFifoToDataBuffer(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // eax
  __int64 v5; // rdx
  _UNKNOWN **v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rcx
  char v12; // di
  char v13; // si
  void *v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // rcx
  char v20; // di
  char v21; // si
  void *v22; // r9

  v2 = *(_DWORD *)(a2 + 168);
  if ( (v2 & 0x2000) == 0 && (v2 & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3055);
  }
  v4 = *(_DWORD *)(a2 + 48);
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3093);
    }
    v15 = *(unsigned int *)(a2 + 700);
    if ( (unsigned int)v15 <= 0x10 )
    {
      LODWORD(v6) = *(_DWORD *)(a2 + 700);
      if ( !(_DWORD)v15 )
      {
        return (int)v6;
      }
    }
    else
    {
      LODWORD(v6) = 16;
    }
    v16 = *(_DWORD *)(a2 + 696);
    v17 = 16 - v16;
    if ( (unsigned int)v17 >= (unsigned int)v6 )
    {
      v17 = (unsigned int)v6;
    }
    if ( (_DWORD)v17 )
    {
      v18 = 0;
      do
      {
        ++v18;
        v15 = 3 * ((((unsigned __int8)*(_DWORD *)(a2 + 704) - (_BYTE)v15 + 1) & 0xF) + 59LL);
        v19 = 3 * (v16 + 42LL);
        *(_QWORD *)(a2 + 4 * v19) = *(_QWORD *)(a2 + 4 * v15);
        *(_DWORD *)(a2 + 4 * v19 + 8) = *(_DWORD *)(a2 + 4 * v15 + 8);
        LODWORD(v19) = *(_DWORD *)(a2 + 696);
        --*(_DWORD *)(a2 + 700);
        v16 = v19 + 1;
        LODWORD(v15) = *(_DWORD *)(a2 + 700);
        *(_DWORD *)(a2 + 696) = v16;
      }
      while ( v18 < (unsigned int)v17 );
      LODWORD(v6) = v16;
      v11 = 12LL * v16;
      goto LABEL_32;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15, v17) + 20520);
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v20,
                      v21,
                      v22,
                      4u,
                      1u,
                      0x44u,
                      (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
                      a2);
    }
  }
  else
  {
    v5 = *(unsigned int *)(a2 + 924);
    if ( (unsigned int)v5 <= 0x10 )
    {
      LODWORD(v6) = *(_DWORD *)(a2 + 924);
      if ( !(_DWORD)v5 )
      {
        return (int)v6;
      }
    }
    else
    {
      LODWORD(v6) = 16;
    }
    v7 = *(_DWORD *)(a2 + 920);
    v8 = 16 - v7;
    if ( (unsigned int)v8 >= (unsigned int)v6 )
    {
      v8 = (unsigned int)v6;
    }
    if ( (_DWORD)v8 )
    {
      v9 = 0;
      do
      {
        ++v9;
        v5 = 3LL * (((unsigned __int8)*(_DWORD *)(a2 + 928) - (_BYTE)v5 + 1) & 0xF);
        v10 = 3LL * v7;
        *(_OWORD *)(a2 + 8 * v10 + 476) = *(_OWORD *)(a2 + 8 * v5 + 932);
        *(_QWORD *)(a2 + 8 * v10 + 492) = *(_QWORD *)(a2 + 8 * v5 + 948);
        LODWORD(v10) = *(_DWORD *)(a2 + 920);
        --*(_DWORD *)(a2 + 924);
        v7 = v10 + 1;
        LODWORD(v5) = *(_DWORD *)(a2 + 924);
        *(_DWORD *)(a2 + 920) = v7;
      }
      while ( v9 < (unsigned int)v8 );
      LODWORD(v6) = v7;
      v11 = 24LL * v7;
LABEL_32:
      *(_DWORD *)(a2 + 240) = 0;
      *(_QWORD *)(a2 + 248) = v11;
      return (int)v6;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5, v8) + 20520);
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v12,
                      v13,
                      v14,
                      4u,
                      1u,
                      0x43u,
                      (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
                      a2);
    }
  }
  return (int)v6;
}
