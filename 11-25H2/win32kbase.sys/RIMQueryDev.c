/*
 * XREFs of RIMQueryDev
 * Callers:
 *     rimOnPnpArrived
 *     RIMRefreshDeviceAttributes
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetKbdExId
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMQueryDev(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG *v4; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int32 v8; // r12d
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r14
  __int64 v15; // rbx
  char v16; // r15
  __int64 v17; // rax
  int v18; // esi
  int v19; // r14d
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-78h]
  __int64 OutputBufferLength; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(unsigned int *)(a2 + 48);
  v26 = 0LL;
  v4 = (ULONG *)(a1 + 32 * (v2 + 4));
  if ( (_DWORD)v2 == 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1398);
  }
  v5 = ZwDeviceIoControlFile(
         *(HANDLE *)(a2 + 208),
         0LL,
         0LL,
         0LL,
         (PIO_STATUS_BLOCK)(a2 + 240),
         v4[2],
         0LL,
         0,
         (PVOID)(a2 + v4[3]),
         v4[4]);
  *(_DWORD *)(a2 + 276) = v5;
  v8 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
      LODWORD(OutputBufferLength) = v8;
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 20520),
        2u,
        1u,
        0x15u,
        (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
        a2,
        OutputBufferLength);
    }
  }
  if ( *(_DWORD *)(a2 + 48) == 1 )
  {
    if ( (int)RIMGetKbdExId(*(HANDLE *)(a2 + 208), &v26) < 0 )
    {
      v18 = *(unsigned __int8 *)(a2 + 464);
      v19 = *(unsigned __int8 *)(a2 + 465);
      *(_DWORD *)(a2 + 492) = v18;
      *(_DWORD *)(a2 + 496) = v19;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v20 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
        LODWORD(OutputBufferLength) = v18;
        WPP_RECORDER_AND_TRACE_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 20520),
          2u,
          1u,
          0x17u,
          (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
          a2,
          OutputBufferLength,
          v19);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = v26;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_DDDD(
          WPP_GLOBAL_Control->Logger,
          v14,
          v16,
          *(void **)(v17 + 20520),
          (__int64)IoStatusBlock,
          1u,
          0x16u,
          (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids);
      }
      *(_QWORD *)(a2 + 492) = v15;
    }
  }
  *(_DWORD *)(a2 + 184) &= ~0x40u;
  return v8;
}
