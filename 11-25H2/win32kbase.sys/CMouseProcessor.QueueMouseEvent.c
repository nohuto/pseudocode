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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // r15
  bool v18; // al
  __int64 v19; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rcx
  __int64 v22; // xmm0_8
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r8
  __int16 v26; // ax
  struct W32_PUSH_LOCK *v27; // rbx
  int v28; // r13d
  int v29; // eax
  _WORD *v30; // rsi
  __int64 v31; // rcx
  char v32; // r12
  char v33; // r13
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  struct MouseInputProcessingState *v38; // r12
  __int64 v39; // rdx
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  char v41; // r12
  char v42; // r13
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  _WORD *v48; // rsi
  WPP_TRACE_CONTROL_BLOCK *v49; // rcx
  char v50; // si
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rdx
  char v56; // si
  char v57; // r12
  __int64 UserSessionState; // rax
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rcx
  char v62; // r12
  char v63; // r13
  __int64 v64; // rax
  _QWORD *v65; // r12
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rcx
  struct MouseInputProcessingState *v69; // rax
  struct MouseInputProcessingState *v70; // rcx
  bool v71; // zf
  __int128 v72; // xmm1
  int v73; // eax
  int v74; // eax
  char v75; // [rsp+48h] [rbp-69h]
  int v76; // [rsp+4Ch] [rbp-65h]
  bool v77; // [rsp+58h] [rbp-59h]
  bool v78; // [rsp+59h] [rbp-58h]
  __int128 v79; // [rsp+60h] [rbp-51h] BYREF
  int v80; // [rsp+78h] [rbp-39h]
  struct MouseInputProcessingState *v81; // [rsp+80h] [rbp-31h]
  const struct _SUBPIXELS *v82; // [rsp+88h] [rbp-29h]
  _BYTE v83[20]; // [rsp+90h] [rbp-21h] BYREF

  v82 = a4;
  v81 = a3;
  v77 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
  v9 = 0;
  *(_QWORD *)v83 = 0xFFFFFFFFLL;
  *(_QWORD *)&v83[12] = 0LL;
  v78 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 256);
  *(_DWORD *)&v83[8] = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v79, *((int **)a2 + 11));
    v11 = *(_OWORD *)v10;
    *(_DWORD *)&v83[16] = *(_DWORD *)(v10 + 16);
    *(_OWORD *)v83 = v11;
  }
  v12 = 0LL;
  v75 = 0;
  v79 = 0LL;
  v17 = 1;
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    && v77
    && (int)IsEditionComputeInjectorUIPISupported(v14, v13, v15, v16) >= 0 )
  {
    v18 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1);
    if ( a5 )
    {
      if ( v18 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3527);
      }
      v12 = *(_OWORD *)a5;
      v75 = 1;
    }
    else if ( !v18 )
    {
      v75 = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
      if ( CurrentProcessWin32Process )
      {
        v21 = -*(_QWORD *)CurrentProcessWin32Process;
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v22 = *(_QWORD *)(CurrentProcessWin32Process + 296);
      v23 = *(_DWORD *)(CurrentProcessWin32Process + 304);
      *(_QWORD *)&v79 = v22;
      DWORD2(v79) = v23;
      v24 = PsGetCurrentProcessWin32Process(v21);
      v25 = v24;
      if ( v24 )
      {
        v25 = -(__int64)(*(_QWORD *)v24 != 0LL) & v24;
      }
      HIDWORD(v79) = *(int *)(v25 + 12) < 0;
      v12 = v79;
    }
  }
  if ( *((_DWORD *)a2 + 28) == 1 || *((_DWORD *)a2 + 28) == 2 )
  {
    LODWORD(v79) = 2;
    goto LABEL_31;
  }
  if ( (unsigned int)(*((_DWORD *)a2 + 28) - 3) < 2 )
  {
    LODWORD(v79) = 0;
LABEL_31:
    DWORD1(v79) = 4;
    goto LABEL_32;
  }
  v26 = *((_WORD *)a2 + 1);
  if ( (v26 & 0x10) != 0 )
  {
    LODWORD(v79) = 4;
  }
  else if ( (v26 & 0x40) != 0 )
  {
    LODWORD(v79) = 8;
  }
  else if ( (v26 & 0x80u) == 0 )
  {
    LODWORD(v79) = (v26 & 0x200 | 0x20u) >> 4;
  }
  else
  {
    LODWORD(v79) = 18;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 64) )
  {
    DWORD1(v79) = 1;
  }
  else
  {
    DWORD1(v79) = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16) ? 2 : 0;
  }
LABEL_32:
  v27 = (CMouseProcessor *)((char *)this + 3520);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 440, 0);
  v76 = CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions((__int64)a2);
  v28 = v76;
  v29 = CMouseProcessor::ComputeCoalescingStrategy((__int64)this, (__int64)a2, (__int64)v83, &v79, v76, (__int64)a3);
  v80 = v29;
  switch ( v29 )
  {
    case 0:
      v30 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 1);
      if ( !v30 )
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
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v56,
            v57,
            *(void **)(UserSessionState + 56728),
            2u,
            6u,
            0x17u,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
        InputTraceLogging::Mouse::DropInput(*((_QWORD *)a2 + 7), 5LL);
        W32ReleasePushLockExclusiveEx(v27, 0);
        v61 = 1LL;
        LOBYTE(v9) = *((_DWORD *)a2 + 28) != 0;
        goto LABEL_121;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v62 = 0;
      }
      v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v62 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v62,
          v63,
          *(void **)(v64 + 56728),
          4u,
          6u,
          0x18u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
      goto LABEL_91;
    case 1:
      v48 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v48 + 32) & 0x800) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3598);
      }
      *((_DWORD *)v48 + 32) |= 0x10000u;
      v49 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v17 = 0;
      }
      v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v47);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v50,
          *(void **)(v51 + 56728),
          4u,
          6u,
          0x1Au,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v49);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v52, v53, v54);
      W32ReleasePushLockExclusiveEx(v27, 0);
      return;
    case 2:
      v30 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v30 + 32) & 0x800) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3616);
      }
      *((_DWORD *)v30 + 32) |= 0x10000u;
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v41 = 0;
      }
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(v43 + 56728),
          4u,
          6u,
          0x1Bu,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v40);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v44, v45, v46);
LABEL_91:
      v28 = v76;
LABEL_92:
      v30[12] = *(_WORD *)a2;
      v30[14] = *((_WORD *)a2 + 2);
      v30[15] = *((_WORD *)a2 + 3);
      *((_DWORD *)v30 + 8) = *((_DWORD *)a2 + 2);
      v30[18] = *((_WORD *)a2 + 1);
      *((_QWORD *)v30 + 15) = v79;
      *((_DWORD *)v30 + 50) = *((_DWORD *)a2 + 24);
      *((_QWORD *)v30 + 24) = *((_QWORD *)a2 + 13);
      goto LABEL_93;
  }
  if ( v29 != 3 )
  {
    v30 = 0LL;
    goto LABEL_92;
  }
  v30 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v31 = WPP_GLOBAL_Control->Flags[0], (v31 & 0x20) == 0)
    || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v32 = 0;
  }
  v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = W32GetUserSessionState(v31, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(v34 + 56728),
      4u,
      6u,
      0x19u,
      (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
  }
  EtwTraceMouseInputCoalesced(v31);
  InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v35, v36, v37);
  v28 = v76;
  v38 = v81;
  if ( ((*((_BYTE *)v30 + 128) | (unsigned __int8)v76) & 0x10) == 0 )
  {
    if ( *((_WORD *)a2 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3645);
    }
    if ( v30[14] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3646);
    }
    if ( (*((_BYTE *)a2 + 2) & 1) == 0 && (v30[18] & 1) == 0 && ((*((_DWORD *)v30 + 32) | v76) & 0x2000) == 0 )
    {
      *((_DWORD *)v38 + 2) += *((_DWORD *)v30 + 12) + *((_DWORD *)v30 + 20);
      *((_DWORD *)v38 + 3) += *((_DWORD *)v30 + 13) + *((_DWORD *)v30 + 21);
    }
  }
LABEL_93:
  v65 = v30 + 28;
  *(_OWORD *)v30 = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)v30 + 2) = *((_QWORD *)a2 + 5);
  *((_QWORD *)v30 + 5) = *((_QWORD *)a2 + 10);
  *((_QWORD *)v30 + 8) = 0LL;
  *((_QWORD *)v30 + 10) = 0LL;
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000) )
  {
    *(_QWORD *)&v79 = *(_QWORD *)((char *)a2 + 12);
    v68 = v79;
    *v65 = v79;
    *((_QWORD *)v30 + 6) = 0LL;
  }
  else
  {
    v68 = *(_QWORD *)(W32GetUserSessionState(v67, v66) + 20368);
    *v65 = v68;
    *(_QWORD *)&v79 = *(_QWORD *)((char *)a2 + 12);
    *((_QWORD *)v30 + 6) = v79;
    if ( v82 )
    {
      *((_QWORD *)v30 + 8) = *(_QWORD *)v82;
    }
  }
  v69 = v81;
  *((_QWORD *)v30 + 9) = v68;
  if ( *((_DWORD *)v69 + 2) || *((_DWORD *)v69 + 3) )
  {
    if ( (*((_BYTE *)a2 + 2) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3693);
    }
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3694);
    }
    v70 = v81;
    *((_QWORD *)v30 + 10) = *((_QWORD *)v81 + 1);
    *((_QWORD *)v70 + 1) = 0LL;
  }
  v71 = (*((_DWORD *)v30 + 32) & 0x10000) == 0;
  *(_OWORD *)(v30 + 44) = *((_OWORD *)a2 + 3);
  v72 = *((_OWORD *)a2 + 4);
  *((_DWORD *)v30 + 32) = v28;
  *(_OWORD *)(v30 + 52) = v72;
  if ( !v71 )
  {
    if ( (v28 & 0x800) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3715);
    }
    *((_DWORD *)v30 + 32) |= 0x10000u;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v80 != 3 )
  {
    v73 = *(_DWORD *)&v83[16];
    *(_OWORD *)(v30 + 66) = *(_OWORD *)v83;
    *((_DWORD *)v30 + 37) = v73;
  }
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v75 )
  {
    if ( !v77 || CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3734);
    }
    v83[16] = 1;
    v74 = *(_DWORD *)&v83[16];
    *(_OWORD *)(v30 + 76) = v12;
    *((_DWORD *)v30 + 42) = v74;
  }
  if ( a6 )
  {
    *((_DWORD *)v30 + 32) |= 0x4000u;
    *((struct tagPOINT *)v30 + 9) = *a6;
  }
  W32ReleasePushLockExclusiveEx(v27, 0);
  InputTraceLogging::Mouse::QueueEvent(
    *((_QWORD *)v30 + 12),
    (const struct tagPOINT *)v30 + 7,
    (unsigned __int16)v30[14],
    (unsigned __int16)v30[15]);
  if ( v78 )
  {
    LOBYTE(v9) = *((_DWORD *)a2 + 28) != 0;
    v61 = 0LL;
LABEL_121:
    ApiSetEditionInitiateMouseEventProcessing(v61, v9, v59, v60);
  }
}
