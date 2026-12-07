/*
 * XREFs of DxgkPollDisplayChildrenInternal
 * Callers:
 *     DxgkPollDisplayChildren
 * Callees:
 *     ??0_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 *     ??1_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??4CDisplayScenarioContextCarrier@@QEAAAEAV0@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkPollDisplayChildrenInternal(struct _D3DKMT_POLLDISPLAYCHILDREN *a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // rsi
  struct _D3DKMT_POLLDISPLAYCHILDREN v7; // rax
  unsigned __int64 v8; // rax
  unsigned int v9; // ebx
  DXGGLOBAL *Global; // rax
  int v11; // eax
  int v12; // edi
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct _D3DKMT_POLLDISPLAYCHILDREN Destination; // [rsp+50h] [rbp-C8h] BYREF
  struct _LUID Current; // [rsp+58h] [rbp-C0h]
  int v19; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-B0h]
  char v21; // [rsp+70h] [rbp-A8h]
  _BYTE v22[8]; // [rsp+78h] [rbp-A0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v23; // [rsp+80h] [rbp-98h] BYREF
  GUID ActivityId; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v25[24]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v26[72]; // [rsp+B8h] [rbp-60h] BYREF

  v22[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 43LL, 0LL, (__int64)&v23, (__int64)v22);
  v6 = v23;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2036);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2036);
  Destination = 0LL;
  Current = (struct _LUID)DXGPROCESS::GetCurrent();
  if ( a2 == 1 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (struct _D3DKMT_POLLDISPLAYCHILDREN *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a1, 8uLL);
    v7 = Destination;
  }
  else
  {
    v7 = *a1;
    Destination = *a1;
  }
  v8 = HIDWORD(*(unsigned __int64 *)&v7);
  if ( (unsigned int)v8 >= 0x20 )
  {
    *((_DWORD *)&Destination + 1) = v8 & 1;
  }
  v9 = ((*((_BYTE *)&Destination + 4) & 1) != 0 ? 1 : 4) | 2;
  if ( (*((_BYTE *)&Destination + 4) & 0x10) == 0 )
  {
    v9 = (*((_BYTE *)&Destination + 4) & 1) != 0 ? 1 : 4;
  }
  if ( (*((_BYTE *)&Destination + 4) & 8) == 0 )
  {
    v11 = PollDisplayChildrenForAdapter(&Destination, v9, v6);
    goto LABEL_19;
  }
  if ( !Destination.hAdapter )
  {
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::PollDisplayChildrenAll(Global, &Destination, v9, v6);
LABEL_19:
    v12 = v11;
    goto LABEL_20;
  }
  v12 = -1073741811;
LABEL_20:
  if ( v12 >= 0 && (*((_BYTE *)&Destination + 4) & 4) != 0 )
  {
    Current = (struct _LUID)-1LL;
    _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION::_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION((_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v25);
    CDisplayScenarioContextCarrier::operator=((CDisplayScenarioContextCarrier *)v26, (__int64)v6);
    v13 = DxgkHandleMonitorEvent(Current, 0xFFFFFFFF, 5, 2LL, (__int64)v25);
    _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION::~_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION((_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v25);
    v12 = 0;
    if ( v13 != -1071774941 )
    {
      v12 = v13;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v19);
  }
  if ( v22[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v23);
  }
  return (unsigned int)v12;
}
