/*
 * XREFs of ?OnDwsChanged@tagPROCESSINFO@@QEAAXW4_DOMINANT_WINDOW_STATE@@0@Z
 * Callers:
 *     ?ComputeDominantState@tagWND@@QEAAXXZ
 *     ?DwsLinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 *     ?DwsUnlinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 * Callees:
 *     ?ReportProcess@CQoSReport@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall tagPROCESSINFO::OnDwsChanged(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v6; // ebp
  char v7; // r14
  int v8; // ecx
  unsigned __int64 v9; // rax
  _WORD *v10; // rdx
  char v11; // r15
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  __int16 v14; // ax
  __int16 v15; // ax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]

  v3 = a3;
  v4 = a2;
  if ( a2 == a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 241);
  }
  if ( (int)v4 < *(_DWORD *)(a1 + 1180) )
  {
    goto LABEL_9;
  }
  v6 = 5;
  v7 = 1;
  if ( (_DWORD)v4 != 5 )
  {
    v14 = *(_WORD *)(a1 + 2 * v4 + 1168);
    if ( !v14 )
    {
      goto LABEL_9;
    }
    *(_WORD *)(a1 + 2 * v4 + 1168) = v14 - 1;
  }
  if ( (_DWORD)v3 == 5 )
  {
    goto LABEL_6;
  }
  v15 = *(_WORD *)(a1 + 2 * v3 + 1168);
  if ( v15 == -2 )
  {
LABEL_9:
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
  }
  *(_WORD *)(a1 + 2 * v3 + 1168) = v15 + 1;
LABEL_6:
  v8 = *(_DWORD *)(a1 + 1180);
  if ( (int)v4 <= v8 && ((_DWORD)v4 != v8 || !*(_WORD *)(a1 + 2 * v4 + 1168)) || (int)v3 < v8 )
  {
    v9 = 0LL;
    v10 = (_WORD *)(a1 + 1168);
    while ( v9 < 5 )
    {
      if ( *v10 )
      {
        v6 = v9;
        break;
      }
      ++v9;
      ++v10;
    }
    if ( v6 == v8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 290);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v11,
        *(void **)(UserSessionState + 56728),
        BugCheckParameter4,
        v17,
        v18,
        v19);
    }
    v13 = *(_QWORD *)(a1 + 1208);
    *(_DWORD *)(a1 + 1180) = v6;
    CQoSReport::ReportProcess(*(CQoSReport **)(v13 + 42504), (struct tagPROCESSINFO *)a1);
  }
}
