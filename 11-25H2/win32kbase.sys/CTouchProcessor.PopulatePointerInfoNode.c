/*
 * XREFs of ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 * Callers:
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?AssignPointerId@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsFramePopulating@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?NoTargetFound@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 *     __security_check_cookie
 *     ApiSetEditionGetInputDelegate
 *     ApiSetInputTransformOnInput
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_HL
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

__int64 __fastcall CTouchProcessor::PopulatePointerInfoNode(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3,
        unsigned int a4)
{
  char v7; // r15
  CTouchProcessor *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // si
  char v13; // r12
  int v14; // ebx
  __int64 UserSessionState; // rax
  char v16; // dl
  char v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  char v21; // r14
  char v22; // r15
  __int64 v23; // rax
  char v24; // r14
  char v25; // r15
  __int64 v26; // rax
  unsigned int v27; // ecx
  CInputDest *v28; // rax
  int v29; // ebx
  int v30; // r14d
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // eax
  int v35; // eax
  bool v36; // zf
  __int64 v37; // rcx
  int ShouldForegroundActivate; // eax
  char v39; // r10
  int v40; // r9d
  unsigned int v41; // r8d
  int v42; // edx
  int v43; // r14d
  int v44; // ecx
  unsigned int v45; // eax
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // r8
  unsigned __int16 *v51; // [rsp+28h] [rbp-D8h]
  __int64 v52; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v53[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v54; // [rsp+54h] [rbp-ACh]
  unsigned int v55; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v56; // [rsp+5Ch] [rbp-A4h] BYREF
  _OWORD v57[7]; // [rsp+60h] [rbp-A0h] BYREF
  char v58; // [rsp+D0h] [rbp-30h]
  _OWORD v59[7]; // [rsp+E0h] [rbp-20h] BYREF
  char v60; // [rsp+150h] [rbp+50h]
  int v61; // [rsp+151h] [rbp+51h]
  __int16 v62; // [rsp+155h] [rbp+55h]
  char v63; // [rsp+157h] [rbp+57h]
  _BYTE v64[128]; // [rsp+160h] [rbp+60h] BYREF

  v7 = 0;
  memset(v57, 0, sizeof(v57));
  v58 = 0;
  v53[0] = 0;
  v55 = 0;
  v56 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    v54 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1280);
  }
  if ( !(unsigned int)CTouchProcessor::IsFramePopulating(v9, a2) )
  {
    v54 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1281);
  }
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v10) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v10) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v11) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v11) = 0;
  }
  if ( (_BYTE)v10 || (_BYTE)v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x29u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  *((_DWORD *)a3 + 2) = -1;
  if ( !*((_DWORD *)a3 + 45) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      v7 = 1;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *((_DWORD *)a3 + 43);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        v13,
        *(void **)(UserSessionState + 56728),
        3u,
        4u,
        0x2Au,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids,
        v14);
    }
    *((_DWORD *)a3 + 43) = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x2Bu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)a3 + 160, 1LL);
LABEL_34:
    CInputDest::~CInputDest((CInputDest *)v57, v18, v19);
    return 0LL;
  }
  if ( !(unsigned __int16)CTouchProcessor::UpdateActivePointer(
                            this,
                            a2,
                            a3,
                            (struct CInputDest *)v57,
                            &v55,
                            v53,
                            &v56,
                            a4,
                            *((_WORD *)a3 + 86)) )
  {
    if ( (*((_DWORD *)a3 + 45) & 2) != 0 || (*((_DWORD *)a3 + 1) & 0x200) == 0 || *((_QWORD *)a3 + 24) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v21 = 0;
      }
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_L(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 56728),
          2u,
          (__int64)v51,
          0x2Cu,
          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v18 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v12,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x2Du,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_34;
  }
  if ( *((_DWORD *)a3 + 129) )
  {
    InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)a3 + 160, 7LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v18 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v12,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x2Eu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    goto LABEL_34;
  }
  if ( !LODWORD(v57[0]) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19);
      WPP_RECORDER_AND_TRACE_SF_HL(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56728),
        4u,
        (__int64)v51,
        0x2Fu,
        v52);
    }
    InputTraceLogging::Pointer::NoTargetFound(a2, (struct CPointerInfoNode *)((char *)a3 + 160));
  }
  v27 = *(_DWORD *)a3 & 0xFFFFFFFB | (v53[0] >> 2) & 4;
  *(_DWORD *)a3 = v27;
  if ( (v27 & 4) != 0 )
  {
    v61 = 0;
    v62 = 0;
    v63 = 0;
    memset(v59, 0, sizeof(v59));
    v28 = (CInputDest *)v59;
    v60 = 0;
    v29 = 1;
    v30 = 0;
  }
  else
  {
    v28 = CInputDest::CInputDest((CInputDest *)v64, (const struct CInputDest *)v57);
    v29 = 0;
    v30 = 2;
  }
  CInputDest::operator=((struct CPointerInfoNode *)((char *)a3 + 24), v28);
  if ( v30 )
  {
    CInputDest::~CInputDest((CInputDest *)v64, v31, v33);
  }
  if ( v29 )
  {
    CInputDest::~CInputDest((CInputDest *)v59, v31, v33);
  }
  *((_DWORD *)a3 + 36) = 0;
  if ( (v53[0] & 0x100) != 0 )
  {
    if ( !CInputDest::IsCompositionInput((CInputDest *)v57) )
    {
      v54 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1373);
    }
    if ( (v53[0] & 0x20) == 0 && *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 20000) )
    {
      v54 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1376);
    }
    *((_DWORD *)a3 + 1) |= 0x80u;
  }
  if ( SLOBYTE(v53[0]) < 0 && *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 20000) )
  {
    v34 = v56;
    *((_DWORD *)a3 + 1) |= 0x100u;
    *((_DWORD *)a3 + 97) = v34;
  }
  if ( (v53[0] & 0x20) != 0 )
  {
    v35 = *(_DWORD *)a3 | 0x500;
    *((_DWORD *)a3 + 36) = 1;
    v36 = (v53[0] & 0x40) == 0;
    *(_DWORD *)a3 = v35;
    if ( !v36 )
    {
      *(_DWORD *)a3 = v35 | 0x800;
    }
  }
  CInputDest::operator=((__int64)a3 + 392, (__int64)v57, v33);
  v37 = 0LL;
  if ( (v57[0] & 4) != 0 )
  {
    if ( HIDWORD(v57[5]) == 1 || HIDWORD(v57[5]) == 2 )
    {
      if ( *(_QWORD *)&v57[5] )
      {
        v37 = **(_QWORD **)&v57[5];
      }
      else
      {
        v37 = 0LL;
      }
    }
  }
  else if ( (v57[0] & 2) != 0 )
  {
    v37 = *((_QWORD *)&v57[1] + 1);
  }
  *((_QWORD *)a3 + 24) = v37;
  *((_DWORD *)a3 + 44) = *((_DWORD *)a2 + 10);
  *((_DWORD *)a3 + 59) = 1;
  ShouldForegroundActivate = CPointerInfoNode::ShouldForegroundActivate(a3);
  v39 = v53[0];
  *((_DWORD *)a3 + 84) = ShouldForegroundActivate == 0;
  if ( (v39 & 1) != 0 )
  {
    *((_DWORD *)a3 + 45) |= 1u;
  }
  *(_DWORD *)a3 = *(_DWORD *)a3 & 0xFFFE7FFF | ((v39 & 4) << 14) | ((v39 & 2) << 14);
  v40 = *((_DWORD *)a3 + 45);
  *((_DWORD *)a3 + 45) = v40 & 0x7FE1F7;
  switch ( *((_DWORD *)a3 + 42) )
  {
    case 2:
      goto LABEL_109;
    case 3:
      *((_DWORD *)a3 + 66) &= 7u;
      *((_DWORD *)a3 + 67) &= 0xFu;
      break;
    case 5:
LABEL_109:
      *((_DWORD *)a3 + 66) = 0;
      *((_DWORD *)a3 + 67) &= 7u;
      break;
  }
  v41 = v55;
  v42 = v40 & 0x1F0;
  v43 = 0;
  if ( v55 != v42 )
  {
    if ( (v40 & 0x10) != 0 && (v55 & 0x10) == 0 )
    {
      v43 = 1;
    }
    else if ( (v40 & 0x10) == 0 && (v55 & 0x10) != 0 )
    {
      v43 = 2;
    }
    else if ( (v40 & 0x20) != 0 && (v55 & 0x20) == 0 )
    {
      v43 = 3;
    }
    else if ( (v40 & 0x20) == 0 && (v55 & 0x20) != 0 )
    {
      v43 = 4;
    }
  }
  *((_DWORD *)a3 + 64) = v43;
  if ( (v40 & 1) != 0 || (v40 & 0x20000) == 0 || (v44 = 1, (v40 & 2) == 0) )
  {
    v44 = 0;
  }
  v45 = v44 | *(_DWORD *)a3 & 0xFFFFFFFE;
  *(_DWORD *)a3 = v45;
  if ( v41 != v42 )
  {
    *(_DWORD *)a3 = v45 & 0xFFFFFFFE;
  }
  if ( HIDWORD(v57[5]) )
  {
    v59[0] = v57[0];
    v59[2] = v57[2];
    v59[1] = v57[1];
    v59[4] = v57[4];
    v59[3] = v57[3];
    v59[6] = v57[6];
    v59[5] = v57[5];
    if ( ApiSetEditionGetInputDelegate(v59) && (*((_DWORD *)a3 + 1) & 0x100) == 0 )
    {
      *(_DWORD *)a3 |= 0x100000u;
    }
    v39 = v53[0];
  }
  *(_DWORD *)a3 = *(_DWORD *)a3 & 0xFFFFBFFF | ((v39 & 8) << 11);
  if ( !CPointerInfoNode::IsForManipulationThread(a3) )
  {
    v48 = *((_QWORD *)a3 + 31);
    v59[0] = v57[0];
    v59[2] = v57[2];
    v59[1] = v57[1];
    v59[4] = v57[4];
    v59[3] = v57[3];
    v59[6] = v57[6];
    v59[5] = v57[5];
    if ( (unsigned int)ApiSetInputTransformOnInput(v59, v48, (__int64)a3 + 160) )
    {
      *((_DWORD *)a3 + 45) |= 0x400000u;
    }
  }
  InputTraceLogging::Pointer::AssignPointerId(a2, (struct CPointerInfoNode *)((char *)a3 + 160), v46, v47);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v49) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v49) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v50) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v50) = 0;
  }
  if ( (_BYTE)v49 || (_BYTE)v50 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v49,
      v50,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x30u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( HIDWORD(v57[5]) )
  {
    HMAssignmentUnlock((__int64 *)&v57[5], v49, v50);
  }
  return 1LL;
}
