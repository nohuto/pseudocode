/*
 * XREFs of ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RimInputTypeToDeviceInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CBaseInput::OnRemoteOpenNotification(CBaseInput *this)
{
  unsigned int v2; // r15d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // esi
  __int64 v11; // rbp
  char v12; // bl
  char v13; // bp
  void *v14; // r9
  char v15; // bl
  char v16; // si
  __int64 v17; // rax
  __int64 CurrentProcess; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // bl
  char v26; // bp
  void *v27; // r9
  __int64 v28; // rdx
  __int64 v30; // [rsp+20h] [rbp-68h]
  __int64 v31; // [rsp+28h] [rbp-60h]
  __int64 v32; // [rsp+30h] [rbp-58h]
  USHORT v33; // [rsp+30h] [rbp-58h]
  __int64 v34; // [rsp+38h] [rbp-50h]
  int v35; // [rsp+40h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  void *v37; // [rsp+90h] [rbp+8h] BYREF
  void **v38; // [rsp+98h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v38, "OnRemoteOpenNotification", 0LL);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v2 = RimInputTypeToDeviceInputType(*((_DWORD *)this + 36));
  UserSessionState = W32GetUserSessionState(v4, v3);
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      LODWORD(v37) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1314);
      v10 = -1073741816;
      goto LABEL_7;
    }
    v11 = *(_QWORD *)(UserSessionState + 56240);
  }
  else
  {
    v11 = *(_QWORD *)(UserSessionState + 56224);
  }
  v10 = -1073741816;
  if ( v11 == -1 )
  {
LABEL_7:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 56728);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        4u,
        2u,
        0xCu,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
        v2);
    }
    goto LABEL_40;
  }
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 56728),
        2u,
        2u,
        0xDu,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
    }
    v10 = 0;
    goto LABEL_40;
  }
  v37 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v7, v6, v8, v9);
  v23 = PsGetCurrentProcess(v20, v19, v21, v22);
  LOBYTE(v34) = 0;
  LODWORD(v32) = 2;
  LODWORD(v31) = 512;
  LODWORD(v30) = 0;
  v10 = ObDuplicateObject(v23, v11, CurrentProcess, (__int64)&v37, v30, v31, v32, v34);
  if ( v10 >= 0 )
  {
    v10 = RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle(*((char **)this + 1), &DestinationString, v2, v37, 0, 0LL);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v35 = v10;
        v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28) + 56728);
        v33 = 15;
        goto LABEL_39;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v24 = WPP_GLOBAL_Control->Flags[0], (v24 & 2) == 0)
      || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = v10;
      v27 = *(void **)(W32GetUserSessionState(v24, WPP_GLOBAL_Control) + 56728);
      v33 = 14;
LABEL_39:
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        v27,
        2u,
        2u,
        v33,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
        v35);
    }
  }
LABEL_40:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v38);
  return (unsigned int)v10;
}
