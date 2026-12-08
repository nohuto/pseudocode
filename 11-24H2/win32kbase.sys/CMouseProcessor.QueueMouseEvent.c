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
  char v28; // r12
  char v29; // r13
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  struct MouseInputProcessingState *v34; // r12
  __int64 v35; // rdx
  WPP_TRACE_CONTROL_BLOCK *v36; // rcx
  char v37; // r12
  char v38; // r13
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  _WORD *v44; // rsi
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  char v46; // si
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  char v52; // si
  char v53; // r12
  __int64 UserSessionState; // rax
  unsigned int v55; // ecx
  char v56; // r12
  char v57; // r13
  __int64 v58; // rax
  _QWORD *v59; // r12
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  struct MouseInputProcessingState *v63; // rax
  struct MouseInputProcessingState *v64; // rcx
  bool v65; // zf
  __int128 v66; // xmm1
  int v67; // eax
  int v68; // eax
  char v69; // [rsp+48h] [rbp-69h]
  int v70; // [rsp+4Ch] [rbp-65h]
  bool v71; // [rsp+58h] [rbp-59h]
  bool v72; // [rsp+59h] [rbp-58h]
  __int128 v73; // [rsp+60h] [rbp-51h] BYREF
  int v74; // [rsp+78h] [rbp-39h]
  struct MouseInputProcessingState *v75; // [rsp+80h] [rbp-31h]
  const struct _SUBPIXELS *v76; // [rsp+88h] [rbp-29h]
  _BYTE v77[20]; // [rsp+90h] [rbp-21h] BYREF

  v76 = a4;
  v75 = a3;
  v71 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
  v9 = 0;
  *(_QWORD *)v77 = 0xFFFFFFFFLL;
  *(_QWORD *)&v77[12] = 0LL;
  v72 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 256);
  *(_DWORD *)&v77[8] = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v73, *((int **)a2 + 11));
    v11 = *(_OWORD *)v10;
    *(_DWORD *)&v77[16] = *(_DWORD *)(v10 + 16);
    *(_OWORD *)v77 = v11;
  }
  v12 = 0LL;
  v69 = 0;
  v73 = 0LL;
  v13 = 1;
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    && v71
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
      v69 = 1;
    }
    else if ( !v14 )
    {
      v69 = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
      if ( CurrentProcessWin32Process )
      {
        v17 = -*(_QWORD *)CurrentProcessWin32Process;
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v18 = *(_QWORD *)(CurrentProcessWin32Process + 296);
      v19 = *(_DWORD *)(CurrentProcessWin32Process + 304);
      *(_QWORD *)&v73 = v18;
      DWORD2(v73) = v19;
      v20 = PsGetCurrentProcessWin32Process(v17);
      v21 = v20;
      if ( v20 )
      {
        v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
      }
      HIDWORD(v73) = *(int *)(v21 + 12) < 0;
      v12 = v73;
    }
  }
  if ( *((_DWORD *)a2 + 28) == 1 || *((_DWORD *)a2 + 28) == 2 )
  {
    LODWORD(v73) = 2;
    goto LABEL_31;
  }
  if ( (unsigned int)(*((_DWORD *)a2 + 28) - 3) < 2 )
  {
    LODWORD(v73) = 0;
LABEL_31:
    DWORD1(v73) = 4;
    goto LABEL_32;
  }
  v22 = *((_WORD *)a2 + 1);
  if ( (v22 & 0x10) != 0 )
  {
    LODWORD(v73) = 4;
  }
  else if ( (v22 & 0x40) != 0 )
  {
    LODWORD(v73) = 8;
  }
  else if ( (v22 & 0x80u) == 0 )
  {
    LODWORD(v73) = (v22 & 0x200 | 0x20u) >> 4;
  }
  else
  {
    LODWORD(v73) = 18;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 64) )
  {
    DWORD1(v73) = 1;
  }
  else
  {
    DWORD1(v73) = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16) ? 2 : 0;
  }
LABEL_32:
  v23 = (CMouseProcessor *)((char *)this + 3520);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 440, 0);
  v70 = CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions((__int64)a2);
  v24 = v70;
  v25 = CMouseProcessor::ComputeCoalescingStrategy((__int64)this, (__int64)a2, (__int64)v77, &v73, v70, (__int64)a3);
  v74 = v25;
  switch ( v25 )
  {
    case 0:
      v26 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 1);
      if ( !v26 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || (v52 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v52 = 0;
        }
        v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v52,
            v53,
            *(void **)(UserSessionState + 56728),
            2u,
            6u,
            0x15u,
            (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
        }
        InputTraceLogging::Mouse::DropInput(*((_QWORD *)a2 + 7), 5LL);
        W32ReleasePushLockExclusiveEx(v23, 0);
        v55 = 1;
        LOBYTE(v9) = *((_DWORD *)a2 + 28) != 0;
        goto LABEL_121;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v56 = 0;
      }
      v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v56 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v56,
          v57,
          *(void **)(v58 + 56728),
          4u,
          6u,
          0x16u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      goto LABEL_91;
    case 1:
      v44 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v44 + 32) & 0x800) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3497);
      }
      *((_DWORD *)v44 + 32) |= 0x10000u;
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v13 = 0;
      }
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v46,
          *(void **)(v47 + 56728),
          4u,
          6u,
          0x18u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v45);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v48, v49, v50);
      W32ReleasePushLockExclusiveEx(v23, 0);
      return;
    case 2:
      v26 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v26 + 32) & 0x800) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3515);
      }
      *((_DWORD *)v26 + 32) |= 0x10000u;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v37 = 0;
      }
      v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v39 + 56728),
          4u,
          6u,
          0x19u,
          (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v36);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v40, v41, v42);
LABEL_91:
      v24 = v70;
LABEL_92:
      v26[12] = *(_WORD *)a2;
      v26[14] = *((_WORD *)a2 + 2);
      v26[15] = *((_WORD *)a2 + 3);
      *((_DWORD *)v26 + 8) = *((_DWORD *)a2 + 2);
      v26[18] = *((_WORD *)a2 + 1);
      *((_QWORD *)v26 + 15) = v73;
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
    || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v28 = 0;
  }
  v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v30 = W32GetUserSessionState(v27, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v28,
      v29,
      *(void **)(v30 + 56728),
      4u,
      6u,
      0x17u,
      (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
  }
  EtwTraceMouseInputCoalesced(v27);
  InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v31, v32, v33);
  v24 = v70;
  v34 = v75;
  if ( ((*((_BYTE *)v26 + 128) | (unsigned __int8)v70) & 0x10) == 0 )
  {
    if ( *((_WORD *)a2 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3544);
    }
    if ( v26[14] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3545);
    }
    if ( (*((_BYTE *)a2 + 2) & 1) == 0 && (v26[18] & 1) == 0 && ((*((_DWORD *)v26 + 32) | v70) & 0x2000) == 0 )
    {
      *((_DWORD *)v34 + 2) += *((_DWORD *)v26 + 12) + *((_DWORD *)v26 + 20);
      *((_DWORD *)v34 + 3) += *((_DWORD *)v26 + 13) + *((_DWORD *)v26 + 21);
    }
  }
LABEL_93:
  v59 = v26 + 28;
  *(_OWORD *)v26 = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)v26 + 2) = *((_QWORD *)a2 + 5);
  *((_QWORD *)v26 + 5) = *((_QWORD *)a2 + 10);
  *((_QWORD *)v26 + 8) = 0LL;
  *((_QWORD *)v26 + 10) = 0LL;
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000) )
  {
    *(_QWORD *)&v73 = *(_QWORD *)((char *)a2 + 12);
    v62 = v73;
    *v59 = v73;
    *((_QWORD *)v26 + 6) = 0LL;
  }
  else
  {
    v62 = *(_QWORD *)(W32GetUserSessionState(v61, v60) + 20368);
    *v59 = v62;
    *(_QWORD *)&v73 = *(_QWORD *)((char *)a2 + 12);
    *((_QWORD *)v26 + 6) = v73;
    if ( v76 )
    {
      *((_QWORD *)v26 + 8) = *(_QWORD *)v76;
    }
  }
  v63 = v75;
  *((_QWORD *)v26 + 9) = v62;
  if ( *((_DWORD *)v63 + 2) || *((_DWORD *)v63 + 3) )
  {
    if ( (*((_BYTE *)a2 + 2) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3592);
    }
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3593);
    }
    v64 = v75;
    *((_QWORD *)v26 + 10) = *((_QWORD *)v75 + 1);
    *((_QWORD *)v64 + 1) = 0LL;
  }
  v65 = (*((_DWORD *)v26 + 32) & 0x10000) == 0;
  *(_OWORD *)(v26 + 44) = *((_OWORD *)a2 + 3);
  v66 = *((_OWORD *)a2 + 4);
  *((_DWORD *)v26 + 32) = v24;
  *(_OWORD *)(v26 + 52) = v66;
  if ( !v65 )
  {
    if ( (v24 & 0x800) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3614);
    }
    *((_DWORD *)v26 + 32) |= 0x10000u;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v74 != 3 )
  {
    v67 = *(_DWORD *)&v77[16];
    *(_OWORD *)(v26 + 66) = *(_OWORD *)v77;
    *((_DWORD *)v26 + 37) = v67;
  }
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v69 )
  {
    if ( !v71 || CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3633);
    }
    v77[16] = 1;
    v68 = *(_DWORD *)&v77[16];
    *(_OWORD *)(v26 + 76) = v12;
    *((_DWORD *)v26 + 42) = v68;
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
  if ( v72 )
  {
    LOBYTE(v9) = *((_DWORD *)a2 + 28) != 0;
    v55 = 0;
LABEL_121:
    ApiSetEditionInitiateMouseEventProcessing(v55, v9);
  }
}
