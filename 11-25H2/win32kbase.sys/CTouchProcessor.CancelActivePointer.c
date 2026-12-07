/*
 * XREFs of ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 * Callers:
 *     ?CancelActivePointers@CTouchProcessor@@QEAAXXZ
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_LHH
 */

void __fastcall CTouchProcessor::CancelActivePointer(PERESOURCE *this, struct CInputPointerNode *a2, int *a3)
{
  unsigned int v6; // r15d
  char v7; // r14
  char v8; // r12
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  CInputDest *v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  struct CPointerMsgData *PrevMsgId; // rax
  CTouchProcessor *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  int v22; // [rsp+98h] [rbp+10h]

  v6 = 0;
  v22 = *((_DWORD *)a2 + 14);
  v7 = 1;
  if ( v22 == 1 )
  {
    v6 = 0x20000;
  }
  else if ( v22 == 2 )
  {
    v6 = 0x40000;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, (unsigned int)(v22 - 1));
      WPP_RECORDER_AND_TRACE_SF_LHH(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56728),
        v18,
        v19,
        v20,
        v21);
    }
  }
  CTouchProcessor::SetNewValidState(this, v6, a2);
  v12 = (struct CInputPointerNode *)((char *)a2 + 72);
  if ( *((_DWORD *)a2 + 18) )
  {
    CInputDest::~CInputDest(v12, v10, v11);
    *((_DWORD *)a2 + 75) &= 0xFFFF7F8F;
  }
  if ( *((_DWORD *)a2 + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15944);
  }
  v13 = (__int64 *)((char *)a2 + 256);
  if ( *((_DWORD *)a2 + 14) == 3 )
  {
    if ( (__int64 *)*v13 == v13 )
    {
      CTouchProcessor::ProcessRoutedAwayList((CTouchProcessor *)this, *((_WORD *)a2 + 16), 0, 0LL, 0, 0);
      CTouchProcessor::FreeNode(this, a2);
      if ( a3 )
      {
        *a3 = 1;
      }
      return;
    }
  }
  else if ( (__int64 *)*v13 == v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15966);
  }
  v14 = *v13;
  if ( (*(_DWORD *)(v14 + 36) & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 15968);
  }
  v15 = *(_DWORD *)(v14 + 36);
  if ( (v15 & 0x40) != 0 )
  {
    if ( (v15 & 0x20) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 15999);
    }
    goto LABEL_29;
  }
  PrevMsgId = CTouchProcessor::GetPrevMsgId(v12, v14);
  v14 = (__int64)PrevMsgId;
  if ( PrevMsgId && (*((_DWORD *)CTouchProcessor::GetNonConstMsgData(v17, (__int64)PrevMsgId) + 9) & 0x40) != 0 )
  {
LABEL_29:
    CTouchProcessor::UnreferenceMsgData(this, v14, 1);
  }
}
