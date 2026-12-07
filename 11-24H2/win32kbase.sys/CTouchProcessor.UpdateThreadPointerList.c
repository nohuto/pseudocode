/*
 * XREFs of ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCoalescedMsgData@CTouchProcessor@@AEAAH_K@Z
 *     ?IsLastMsgData@CTouchProcessor@@AEAAH_K@Z
 *     ?IsSamePointerFrame@CTouchProcessor@@AEAAH_K0@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetEditionFindThreadPointerData
 *     ApiSetEditionUnlinkAndFreeThreadPointerData
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::UpdateThreadPointerList(
        PERESOURCE *this,
        struct tagTHREADINPUTPOINTERLIST *a2,
        unsigned __int16 a3)
{
  char v6; // bl
  char v7; // dl
  char v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r14d
  __int64 v13; // r15
  struct tagTHREADINPUTPOINTERLIST *v14; // rsi
  struct tagTHREADINPUTPOINTERLIST *v15; // rcx
  int v16; // r12d
  __int64 v17; // rbp
  __int64 v18; // rdx
  int v19; // eax
  char v20; // dl
  char v21; // dl
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 ThreadPointerData; // rsi
  char v25; // dl
  _QWORD v26[4]; // [rsp+40h] [rbp-58h] BYREF
  char v27; // [rsp+60h] [rbp-38h]
  PERESOURCE *v28; // [rsp+68h] [rbp-30h]

  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Fu,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  v26[0] = 0LL;
  v28 = this + 4;
  v27 = 0;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v26, v9, v10);
  v12 = 0;
  if ( a3 == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v25 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x70u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
  }
  else if ( *(struct tagTHREADINPUTPOINTERLIST **)a2 == a2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v21 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x71u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
  }
  else
  {
    v13 = 0LL;
    if ( a3 )
    {
      ThreadPointerData = ApiSetEditionFindThreadPointerData((__int64)a2, a3, 2LL, v11);
      if ( !ThreadPointerData )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4899);
      }
      v13 = *(_QWORD *)(ThreadPointerData + 24);
    }
    v14 = *(struct tagTHREADINPUTPOINTERLIST **)a2;
    while ( v14 != a2 )
    {
      v15 = v14;
      v16 = v12++;
      v17 = (__int64)v14;
      v14 = *(struct tagTHREADINPUTPOINTERLIST **)v14;
      v18 = *((_QWORD *)v15 + 3);
      v19 = *((_DWORD *)v15 + 12);
      if ( v13 == v18 )
      {
        *((_DWORD *)v15 + 12) = v19 | 2;
      }
      else if ( (v19 & 2) != 0
             && !(unsigned int)CTouchProcessor::IsSamePointerFrame(v15, v18, v13)
             && ((unsigned int)CTouchProcessor::IsLastMsgData(this, *(_QWORD *)(v17 + 24))
              || (unsigned int)CTouchProcessor::IsCoalescedMsgData(this, *(_QWORD *)(v17 + 24))) )
      {
        ApiSetEditionUnlinkAndFreeThreadPointerData((__int64)a2, v17, v22, v23);
        v12 = v16;
      }
    }
    if ( v12 != *((_DWORD *)a2 + 4) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4977);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v20 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x72u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v26);
  ExReleaseResourceAndLeaveCriticalRegion(*v28);
}
