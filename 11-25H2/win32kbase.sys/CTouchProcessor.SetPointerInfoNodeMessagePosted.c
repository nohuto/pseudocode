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

__int64 __fastcall CTouchProcessor::SetPointerInfoNodeMessagePosted(CTouchProcessor *this, __int64 a2, int a3, int a4)
{
  char v8; // di
  char v9; // dl
  char v10; // r8
  CTouchProcessor *v11; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v13; // rsi
  char v14; // dl
  const struct CPointerInputFrame *FrameById; // rax
  CTouchProcessor *v16; // rcx
  const struct CPointerInputFrame *v17; // r14
  char v18; // dl
  struct CPointerInfoNode *v20; // rbx
  int v21; // eax
  int v22; // ebp
  int v23; // esi
  int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  int v32; // eax
  char v33; // dl
  char v34; // r8

  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE3u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( !(unsigned int)IsPointerInputMessageWithState(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7597);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, a2);
  v13 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v14 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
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
  v17 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v18 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE5u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    return 0LL;
  }
  v20 = CTouchProcessor::LookupNode(v16, FrameById, *((_DWORD *)v13 + 8));
  if ( *((_WORD *)v20 + 86) != *((_WORD *)v13 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7614);
  }
  if ( *((_DWORD *)v20 + 2) >= *((_DWORD *)v17 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7615);
  }
  switch ( a3 )
  {
    case 585:
      if ( (*(_DWORD *)v20 & 8) == 0 && (*(_DWORD *)v20 & 0x40) == 0 && (*((_DWORD *)v20 + 45) & 1) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7627);
      }
      v21 = *(_DWORD *)v20;
      v22 = 0x800000;
      v23 = 0x1000000;
      if ( (*(_DWORD *)v20 & 0x800000) != 0
        || (v21 & 0x1000000) != 0
        || (v21 & 0x4000000) != 0
        || (v21 & 0x2000000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7632);
      }
      v24 = a4 << 24;
      v25 = *(_DWORD *)v20 & 0xFEFFFFFF;
LABEL_51:
      v26 = v22 | v25;
      v27 = v23 & v24;
LABEL_81:
      *(_DWORD *)v20 = v27 ^ v26;
      goto LABEL_82;
    case 586:
      v28 = *(_DWORD *)v20;
      v22 = 0x8000000;
      v23 = 0x10000000;
      if ( (*(_DWORD *)v20 & 0x8000000) != 0
        || (v28 & 0x10000000) != 0
        || (v28 & 0x40000000) != 0
        || (v28 & 0x20000000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7645);
      }
      v24 = a4 << 28;
      v25 = *(_DWORD *)v20 & 0xEFFFFFFF;
      goto LABEL_51;
    case 593:
      if ( (*(_DWORD *)v20 & 0x40) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7652);
      }
      if ( *(int *)v20 < 0 || (v29 = *((_DWORD *)v20 + 1), (v29 & 1) != 0) || (v29 & 4) != 0 || (v29 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7657);
      }
      *(_DWORD *)v20 |= 0x80000000;
      v30 = a4 ^ (*((_DWORD *)v20 + 1) ^ a4) & 0xFFFFFFFE;
      break;
    case 594:
      v31 = *((_DWORD *)v20 + 1);
      if ( (v31 & 8) != 0 || (v31 & 0x10) != 0 || (v31 & 0x40) != 0 || (v31 & 0x20) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7669);
      }
      v30 = (16 * (_BYTE)a4) & 0x10 ^ (*((_DWORD *)v20 + 1) & 0xFFFFFFE7 | 8);
      break;
    default:
      v32 = *(_DWORD *)v20;
      if ( (*(_DWORD *)v20 & 0x80000) != 0 || (v32 & 0x400000) != 0 || (v32 & 0x200000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7678);
      }
      v26 = *(_DWORD *)v20 & 0xFFE7FFFF | 0x80000;
      v27 = (a4 << 20) & 0x100000;
      goto LABEL_81;
  }
  *((_DWORD *)v20 + 1) = v30;
LABEL_82:
  if ( a4 )
  {
    *(_DWORD *)(160LL * *((unsigned int *)v20 + 2) + *((_QWORD *)v17 + 31) + 140) |= 8u;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v33 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v34 = 0;
  }
  if ( v33 || v34 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v33,
      v34,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE6u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return 1LL;
}
