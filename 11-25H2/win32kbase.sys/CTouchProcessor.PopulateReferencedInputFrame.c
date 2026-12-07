/*
 * XREFs of ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 * Callers:
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@K@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 *     ?ReReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@@Z
 *     ?SetupQFrame@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@_KAEBVCInputDest@@H@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     EtwTraceEndPointerFrameCommit
 *     EtwTraceEndPointerFrameCreation
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

const struct CPointerInputFrame *__fastcall CTouchProcessor::PopulateReferencedInputFrame(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        unsigned int a3,
        struct RIMCOMPLETEFRAME *a4)
{
  unsigned int v7; // r15d
  char v8; // bp
  char v9; // dl
  char v10; // r8
  __int64 v11; // rax
  signed __int32 *v12; // rbx
  unsigned int v13; // esi
  struct CPointerInputFrame *v14; // rax
  unsigned int v15; // ecx
  CPointerInfoNode *v16; // r14
  const struct CPointerInputFrame *v17; // r12
  CInputDest *v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rdx
  CTouchProcessor *v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // eax
  struct CPointerQFrame *v24; // rax
  struct CPointerQFrame *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  VirtualTouchpadProcessor *v32; // rcx
  __int64 v33; // r8
  struct CPointerInputFrame *v34; // rbx
  char v35; // dl
  __int64 v37; // r15
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rbx
  struct tagTHREADINFO *v43; // rax
  unsigned int v44; // [rsp+40h] [rbp-E8h]
  __int64 v45[14]; // [rsp+60h] [rbp-C8h] BYREF
  char v46; // [rsp+D0h] [rbp-58h]

  v7 = 0;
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
      0x27u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v11 = *((unsigned int *)a2 + 12);
  v12 = (signed __int32 *)*((_QWORD *)a2 + 30);
  v13 = 0;
  for ( *((_DWORD *)a2 + 56) = 2; v13 < (unsigned int)v11; v12 += 130 )
  {
    if ( (unsigned __int64)v12 >= *((_QWORD *)a2 + 30) + 520 * v11 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1163);
    }
    if ( _bittest(v12, 0xCu) )
    {
      InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)(v12 + 40), 0LL);
    }
    if ( _bittest(v12, 0xCu)
      || !(unsigned int)CTouchProcessor::PopulatePointerInfoNode(this, a2, (struct CPointerInfoNode *)v12, a3) )
    {
      CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)a2, v13);
    }
    v11 = *((unsigned int *)a2 + 12);
    ++v13;
  }
  *((_DWORD *)a2 + 56) = 4;
  v14 = CTouchProcessor::ReferencePreviousFrameByDeviceInt(this, a2);
  v15 = *((_DWORD *)a2 + 12);
  v16 = (CPointerInfoNode *)*((_QWORD *)a2 + 30);
  v17 = v14;
  v44 = 0;
  if ( v15 )
  {
    v18 = (CPointerInfoNode *)((char *)v16 + 392);
    v19 = 0LL;
    do
    {
      if ( (unsigned __int64)v16 >= *((_QWORD *)a2 + 30) + 520 * (unsigned __int64)v15 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1197);
      }
      if ( (*(_DWORD *)v16 & 0x1000) == 0 && (unsigned int)CPointerInfoNode::IsValid(v16) )
      {
        memset(v45, 0, sizeof(v45));
        v46 = 0;
        if ( CPointerInfoNode::IsForManipulationThread(v16) )
        {
          v19 = -1LL;
        }
        else if ( *(_DWORD *)v18 != (_DWORD)v20 )
        {
          if ( *((_DWORD *)v18 + 23) != (_DWORD)v20 )
          {
            v37 = v20;
            ThreadInfo = CInputDest::GetThreadInfo(v18);
            if ( ThreadInfo )
            {
              v37 = *((_QWORD *)ThreadInfo + 59);
            }
            v42 = (unsigned __int16)*((_DWORD *)v18 - 50);
            if ( v37 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 21016)
                                                          + 40 * v42)
                                              + 16LL)
                                  + 472LL) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1217);
            }
            v7 = v44;
            v20 = 0LL;
          }
          v19 = v20;
          if ( *(_DWORD *)v18 != (_DWORD)v20 )
          {
            v43 = CInputDest::GetThreadInfo(v18);
            if ( v43 )
            {
              v19 = *((_QWORD *)v43 + 59);
            }
          }
          CInputDest::operator=((__int64)v45, (__int64)v18, v22);
          LODWORD(v20) = 0;
          if ( !v19 && *(_DWORD *)v18 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1222);
            LODWORD(v20) = 0;
          }
        }
        v23 = v20;
        LOBYTE(v23) = v17 != 0LL;
        v24 = CTouchProcessor::SetupQFrame(v21, a2, v19, (const struct CInputDest *)v45, v23);
        v25 = v24;
        if ( !v17 && (*((_DWORD *)v24 + 35) & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1229);
        }
        if ( *(_DWORD *)v25 == -1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1231);
        }
        *((_DWORD *)v18 - 96) = *(_DWORD *)v25;
        ++*((_DWORD *)v25 + 34);
        CTouchProcessor::ProcessQFrameNode(this, v25, v17, v16);
        v19 = 0LL;
        if ( HIDWORD(v45[11]) )
        {
          HMAssignmentUnlock(&v45[10], v26, v27);
        }
      }
      v15 = *((_DWORD *)a2 + 12);
      ++v7;
      v16 = (CPointerInfoNode *)((char *)v16 + 520);
      v18 = (CInputDest *)((char *)v18 + 520);
      v44 = v7;
    }
    while ( v7 < v15 );
  }
  CTouchProcessor::TryCoalesceQFrame(this, a2, v17, 0LL);
  EtwTraceEndPointerFrameCommit(*((unsigned int *)a2 + 10), *((_DWORD *)a2 + 12), v28);
  EtwTraceEndPointerFrameCreation(*((unsigned int *)a2 + 10), *((_DWORD *)a2 + 12), 0LL);
  if ( v17 )
  {
    CTouchProcessor::UnreferenceFrameInt(this, (__int64)v17);
  }
  v32 = *(VirtualTouchpadProcessor **)(W32GetUserSessionState(v30, v29, v31) + 20464);
  if ( v32 )
  {
    VirtualTouchpadProcessor::ProcessInput(v32, a2, v33);
  }
  v34 = CTouchProcessor::ReReferenceFrameInt(this, a2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v35 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v35 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v35,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x28u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return v34;
}
