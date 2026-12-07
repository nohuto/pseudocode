/*
 * XREFs of ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CoalesceInput@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?ComputeCoalescingStrategy@CMouseProcessor@@AEBA?AW4CoalescingStrategy@1@PEBVMouseInputDataEx@1@AEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@AEBUtagINPUT_MESSAGE_SOURCE@@W4RawMouseProcessingOptions@@PEBUMouseInputProcessingState@@@Z
 *     ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@W4GetItemPolicy@12@@Z
 *     ?QueueEvent@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@GG@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     ApiSetEditionInitiateMouseEventProcessing
 *     EtwTraceMouseInputCoalesced
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsEditionComputeInjectorUIPISupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::QueueMouseEvent(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        struct MouseInputProcessingState *a3,
        const struct _SUBPIXELS *a4,
        const struct tagUIPI_INFO_INT *a5,
        const struct tagPOINT *a6)
{
  unsigned int v9; // edi
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm6
  char v13; // r15
  bool v14; // al
  __int64 v15; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rcx
  __int64 v18; // xmm0_8
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r8
  __int16 v22; // ax
  struct W32_PUSH_LOCK *v23; // rbx
  int v24; // r13d
  int v25; // eax
  _WORD *v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // r8
  char v29; // r12
  char v30; // r13
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  struct MouseInputProcessingState *v35; // r12
  __int64 v36; // rdx
  __int64 v37; // r8
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
  char v39; // r12
  char v40; // r13
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  _WORD *v46; // rsi
  __int64 v47; // r8
  WPP_TRACE_CONTROL_BLOCK *v48; // rcx
  char v49; // si
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // r8
  char v56; // si
  char v57; // r12
  __int64 UserSessionState; // rax
  unsigned int v59; // ecx
  char v60; // r12
  char v61; // r13
  __int64 v62; // rax
  _QWORD *v63; // r12
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  struct MouseInputProcessingState *v68; // rax
  struct MouseInputProcessingState *v69; // rcx
  bool v70; // zf
  __int128 v71; // xmm1
  int v72; // eax
  int v73; // eax
  char v74; // [rsp+48h] [rbp-69h]
  int v75; // [rsp+4Ch] [rbp-65h]
  bool v76; // [rsp+58h] [rbp-59h]
  bool v77; // [rsp+59h] [rbp-58h]
  __int128 v78; // [rsp+60h] [rbp-51h] BYREF
  int v79; // [rsp+78h] [rbp-39h]
  struct MouseInputProcessingState *v80; // [rsp+80h] [rbp-31h]
  const struct _SUBPIXELS *v81; // [rsp+88h] [rbp-29h]
  _BYTE v82[20]; // [rsp+90h] [rbp-21h] BYREF

  v81 = a4;
  v80 = a3;
  v76 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
  v9 = 0;
  *(_QWORD *)v82 = 0xFFFFFFFFLL;
  *(_QWORD *)&v82[12] = 0LL;
  v77 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 256);
  *(_DWORD *)&v82[8] = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v78, *((int **)a2 + 11));
    v11 = *(_OWORD *)v10;
    *(_DWORD *)&v82[16] = *(_DWORD *)(v10 + 16);
    *(_OWORD *)v82 = v11;
  }
  v12 = 0LL;
  v74 = 0;
  v78 = 0LL;
  v13 = 1;
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    && v76
    && (int)IsEditionComputeInjectorUIPISupported() >= 0 )
  {
    v14 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1);
    if ( a5 )
    {
      if ( v14 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3426);
      }
      v12 = *(_OWORD *)a5;
      v74 = 1;
    }
    else if ( !v14 )
    {
      v74 = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
      if ( CurrentProcessWin32Process )
      {
        v17 = -*(_QWORD *)CurrentProcessWin32Process;
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v18 = *(_QWORD *)(CurrentProcessWin32Process + 296);
      v19 = *(_DWORD *)(CurrentProcessWin32Process + 304);
      *(_QWORD *)&v78 = v18;
      DWORD2(v78) = v19;
      v20 = PsGetCurrentProcessWin32Process(v17);
      v21 = v20;
      if ( v20 )
      {
        v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
      }
      HIDWORD(v78) = *(int *)(v21 + 12) < 0;
      v12 = v78;
    }
  }
  if ( *((_DWORD *)a2 + 28) == 1 || *((_DWORD *)a2 + 28) == 2 )
  {
    LODWORD(v78) = 2;
    goto LABEL_31;
  }
  if ( (unsigned int)(*((_DWORD *)a2 + 28) - 3) < 2 )
  {
    LODWORD(v78) = 0;
LABEL_31:
    DWORD1(v78) = 4;
    goto LABEL_32;
  }
  v22 = *((_WORD *)a2 + 1);
  if ( (v22 & 0x10) != 0 )
  {
    LODWORD(v78) = 4;
  }
  else if ( (v22 & 0x40) != 0 )
  {
    LODWORD(v78) = 8;
  }
  else if ( (v22 & 0x80u) == 0 )
  {
    LODWORD(v78) = (v22 & 0x200 | 0x20u) >> 4;
  }
  else
  {
    LODWORD(v78) = 18;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 64) )
  {
    DWORD1(v78) = 1;
  }
  else
  {
    DWORD1(v78) = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16) ? 2 : 0;
  }
LABEL_32:
  v23 = (CMouseProcessor *)((char *)this + 3520);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 440, 0);
  v75 = CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions((__int64)a2);
  v24 = v75;
  v25 = CMouseProcessor::ComputeCoalescingStrategy((__int64)this, (__int64)a2, (__int64)v82, &v78, v75, (__int64)a3);
  v79 = v25;
  switch ( v25 )
  {
    case 0:
      v26 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 1);
      if ( !v26 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || (v56 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v56 = 0;
        }
        v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v56 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v54, v55);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v56,
            v57,
            *(void **)(UserSessionState + 56728),
            2u,
            6u,
            0x15u,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        InputTraceLogging::Mouse::DropInput(*((_QWORD *)a2 + 7), 5LL);
        W32ReleasePushLockExclusiveEx(v23, 0);
        v59 = 1;
        LOBYTE(v9) = *((_DWORD *)a2 + 28) != 0;
        goto LABEL_121;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v60 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v60 = 0;
      }
      v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v60 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v54, v55);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v60,
          v61,
          *(void **)(v62 + 56728),
          4u,
          6u,
          0x16u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      goto LABEL_91;
    case 1:
      v46 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v46 + 32) & 0x800) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3497);
      }
      *((_DWORD *)v46 + 32) |= 0x10000u;
      v48 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v13 = 0;
      }
      v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v45, v47);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v49,
          *(void **)(v50 + 56728),
          4u,
          6u,
          0x18u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v48);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v51, v52, v53);
      W32ReleasePushLockExclusiveEx(v23, 0);
      return;
    case 2:
      v26 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v26 + 32) & 0x800) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3515);
      }
      *((_DWORD *)v26 + 32) |= 0x10000u;
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v39 = 0;
      }
      v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v36, v37);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v41 + 56728),
          4u,
          6u,
          0x19u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v38);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v42, v43, v44);
LABEL_91:
      v24 = v75;
LABEL_92:
      v26[12] = *(_WORD *)a2;
      v26[14] = *((_WORD *)a2 + 2);
      v26[15] = *((_WORD *)a2 + 3);
      *((_DWORD *)v26 + 8) = *((_DWORD *)a2 + 2);
      v26[18] = *((_WORD *)a2 + 1);
      *((_QWORD *)v26 + 15) = v78;
      *((_DWORD *)v26 + 50) = *((_DWORD *)a2 + 24);
      *((_QWORD *)v26 + 24) = *((_QWORD *)a2 + 13);
      goto LABEL_93;
  }
  if ( v25 != 3 )
  {
    v26 = 0LL;
    goto LABEL_92;
  }
  v26 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v27 = WPP_GLOBAL_Control->Flags[0], (v27 & 0x20) == 0)
    || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v29 = 0;
  }
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = W32GetUserSessionState(v27, WPP_GLOBAL_Control, v28);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v31 + 56728),
      4u,
      6u,
      0x17u,
      (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
  }
  EtwTraceMouseInputCoalesced(v27);
  InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v32, v33, v34);
  v24 = v75;
  v35 = v80;
  if ( ((*((_BYTE *)v26 + 128) | (unsigned __int8)v75) & 0x10) == 0 )
  {
    if ( *((_WORD *)a2 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3544);
    }
    if ( v26[14] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3545);
    }
    if ( (*((_BYTE *)a2 + 2) & 1) == 0 && (v26[18] & 1) == 0 && ((*((_DWORD *)v26 + 32) | v75) & 0x2000) == 0 )
    {
      *((_DWORD *)v35 + 2) += *((_DWORD *)v26 + 12) + *((_DWORD *)v26 + 20);
      *((_DWORD *)v35 + 3) += *((_DWORD *)v26 + 13) + *((_DWORD *)v26 + 21);
    }
  }
LABEL_93:
  v63 = v26 + 28;
  *(_OWORD *)v26 = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)v26 + 2) = *((_QWORD *)a2 + 5);
  *((_QWORD *)v26 + 5) = *((_QWORD *)a2 + 10);
  *((_QWORD *)v26 + 8) = 0LL;
  *((_QWORD *)v26 + 10) = 0LL;
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000) )
  {
    *(_QWORD *)&v78 = *(_QWORD *)((char *)a2 + 12);
    v67 = v78;
    *v63 = v78;
    *((_QWORD *)v26 + 6) = 0LL;
  }
  else
  {
    v67 = *(_QWORD *)(W32GetUserSessionState(v65, v64, v66) + 20368);
    *v63 = v67;
    *(_QWORD *)&v78 = *(_QWORD *)((char *)a2 + 12);
    *((_QWORD *)v26 + 6) = v78;
    if ( v81 )
    {
      *((_QWORD *)v26 + 8) = *(_QWORD *)v81;
    }
  }
  v68 = v80;
  *((_QWORD *)v26 + 9) = v67;
  if ( *((_DWORD *)v68 + 2) || *((_DWORD *)v68 + 3) )
  {
    if ( (*((_BYTE *)a2 + 2) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3592);
    }
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3593);
    }
    v69 = v80;
    *((_QWORD *)v26 + 10) = *((_QWORD *)v80 + 1);
    *((_QWORD *)v69 + 1) = 0LL;
  }
  v70 = (*((_DWORD *)v26 + 32) & 0x10000) == 0;
  *(_OWORD *)(v26 + 44) = *((_OWORD *)a2 + 3);
  v71 = *((_OWORD *)a2 + 4);
  *((_DWORD *)v26 + 32) = v24;
  *(_OWORD *)(v26 + 52) = v71;
  if ( !v70 )
  {
    if ( (v24 & 0x800) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3614);
    }
    *((_DWORD *)v26 + 32) |= 0x10000u;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v79 != 3 )
  {
    v72 = *(_DWORD *)&v82[16];
    *(_OWORD *)(v26 + 66) = *(_OWORD *)v82;
    *((_DWORD *)v26 + 37) = v72;
  }
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v74 )
  {
    if ( !v76 || CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3633);
    }
    v82[16] = 1;
    v73 = *(_DWORD *)&v82[16];
    *(_OWORD *)(v26 + 76) = v12;
    *((_DWORD *)v26 + 42) = v73;
  }
  if ( a6 )
  {
    *((_DWORD *)v26 + 32) |= 0x4000u;
    *((struct tagPOINT *)v26 + 9) = *a6;
  }
  W32ReleasePushLockExclusiveEx(v23, 0);
  InputTraceLogging::Mouse::QueueEvent(
    *((_QWORD *)v26 + 12),
    (const struct tagPOINT *)v26 + 7,
    (unsigned __int16)v26[14],
    (unsigned __int16)v26[15]);
  if ( v77 )
  {
    LOBYTE(v9) = *((_DWORD *)a2 + 28) != 0;
    v59 = 0;
LABEL_121:
    ApiSetEditionInitiateMouseEventProcessing(v59, v9);
  }
}
