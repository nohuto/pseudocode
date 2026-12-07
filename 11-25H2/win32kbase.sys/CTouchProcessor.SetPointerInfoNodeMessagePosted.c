/*
 * XREFs of ?SetPointerInfoNodeMessagePosted@CTouchProcessor@@IEAAH_KIH@Z
 * Callers:
 *     ?MarkPointerMessageGenerated@CTouchProcessor@@QEAAXI_JHPEAX@Z
 * Callees:
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetPointerInfoNodeMessagePosted(
        CTouchProcessor *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v5; // ebp
  __int64 v6; // rbx
  char v8; // di
  const GUID *v9; // r9
  CTouchProcessor *v10; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v12; // rsi
  char v13; // dl
  const struct CPointerInputFrame *FrameById; // rax
  CTouchProcessor *v15; // rcx
  const struct CPointerInputFrame *v16; // r14
  char v17; // dl
  struct CPointerInfoNode *v19; // rbx
  int v20; // eax
  int v21; // ebp
  int v22; // esi
  int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  int v31; // eax
  char v32; // dl
  char v33; // r8

  v5 = a3;
  v6 = a2;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  v9 = &WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids;
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE3u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( !(unsigned int)IsPointerInputMessageWithState(v5, a2, a3, (__int64)v9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7597);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v10, v6);
  v12 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v13 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE4u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    return 0LL;
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                   (__int64)this,
                                                   *((_DWORD *)NonConstMsgData + 7),
                                                   4);
  v16 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v17 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE5u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    return 0LL;
  }
  v19 = CTouchProcessor::LookupNode(v15, FrameById, *((_DWORD *)v12 + 8));
  if ( *((_WORD *)v19 + 86) != *((_WORD *)v12 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7614);
  }
  if ( *((_DWORD *)v19 + 2) >= *((_DWORD *)v16 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7615);
  }
  switch ( v5 )
  {
    case 585:
      if ( (*(_DWORD *)v19 & 8) == 0 && (*(_DWORD *)v19 & 0x40) == 0 && (*((_DWORD *)v19 + 45) & 1) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7627);
      }
      v20 = *(_DWORD *)v19;
      v21 = 0x800000;
      v22 = 0x1000000;
      if ( (*(_DWORD *)v19 & 0x800000) != 0
        || (v20 & 0x1000000) != 0
        || (v20 & 0x4000000) != 0
        || (v20 & 0x2000000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7632);
      }
      v23 = a4 << 24;
      v24 = *(_DWORD *)v19 & 0xFEFFFFFF;
LABEL_51:
      v25 = v21 | v24;
      v26 = v22 & v23;
LABEL_81:
      *(_DWORD *)v19 = v26 ^ v25;
      goto LABEL_82;
    case 586:
      v27 = *(_DWORD *)v19;
      v21 = 0x8000000;
      v22 = 0x10000000;
      if ( (*(_DWORD *)v19 & 0x8000000) != 0
        || (v27 & 0x10000000) != 0
        || (v27 & 0x40000000) != 0
        || (v27 & 0x20000000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7645);
      }
      v23 = a4 << 28;
      v24 = *(_DWORD *)v19 & 0xEFFFFFFF;
      goto LABEL_51;
    case 593:
      if ( (*(_DWORD *)v19 & 0x40) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7652);
      }
      if ( *(int *)v19 < 0 || (v28 = *((_DWORD *)v19 + 1), (v28 & 1) != 0) || (v28 & 4) != 0 || (v28 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7657);
      }
      *(_DWORD *)v19 |= 0x80000000;
      v29 = a4 ^ (*((_DWORD *)v19 + 1) ^ a4) & 0xFFFFFFFE;
      break;
    case 594:
      v30 = *((_DWORD *)v19 + 1);
      if ( (v30 & 8) != 0 || (v30 & 0x10) != 0 || (v30 & 0x40) != 0 || (v30 & 0x20) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7669);
      }
      v29 = (16 * (_BYTE)a4) & 0x10 ^ (*((_DWORD *)v19 + 1) & 0xFFFFFFE7 | 8);
      break;
    default:
      v31 = *(_DWORD *)v19;
      if ( (*(_DWORD *)v19 & 0x80000) != 0 || (v31 & 0x400000) != 0 || (v31 & 0x200000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7678);
      }
      v25 = *(_DWORD *)v19 & 0xFFE7FFFF | 0x80000;
      v26 = (a4 << 20) & 0x100000;
      goto LABEL_81;
  }
  *((_DWORD *)v19 + 1) = v29;
LABEL_82:
  if ( a4 )
  {
    *(_DWORD *)(160LL * *((unsigned int *)v19 + 2) + *((_QWORD *)v16 + 31) + 140) |= 8u;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v32 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v33 = 0;
  }
  if ( v32 || v33 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE6u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return 1LL;
}
