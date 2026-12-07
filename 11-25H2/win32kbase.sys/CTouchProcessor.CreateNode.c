/*
 * XREFs of ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 * Callers:
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callees:
 *     ?GetNextChildPointerId@CTouchProcessor@@AEAAGG@Z
 *     ?GetNextPointerId@CTouchProcessor@@AEAAGXZ
 *     ?GetNextRootPointerId@CTouchProcessor@@AEAAGXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     isChildPartition
 *     isRootPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

struct CInputPointerNode *__fastcall CTouchProcessor::CreateNode(
        PERESOURCE *this,
        __int16 a2,
        int a3,
        unsigned int a4,
        unsigned __int16 a5)
{
  char v9; // bl
  char v10; // dl
  char v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r8
  char v18; // di
  char v19; // si
  __int64 v20; // rax
  char v21; // dl
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int16 NextRootPointerId; // ax
  _QWORD *v26; // r14
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // si
  char v31; // bp
  __int64 v32; // rax
  char v33; // dl
  __int64 *v34; // rax
  PERESOURCE v35; // rcx
  char *v36; // rsi
  __int64 v37; // rax
  char v38; // dl
  char v40; // di
  char v41; // si
  __int64 UserSessionState; // rax
  char v43; // dl

  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE7u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8611);
  }
  if ( a3 == 1 || a3 != 2 && a3 != 3 && a3 != 5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v40 = 0;
    }
    v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0xE8u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids,
        a3);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v43 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v43 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v43,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xE9u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    return 0LL;
  }
  v16 = Win32AllocPoolZInitImpl(256LL, 0x130uLL, 1885958997LL);
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v18 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 56728),
        2u,
        4u,
        0xEAu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v21 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xEBu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    return 0LL;
  }
  if ( isRootPartition(v15, v14, v17) )
  {
    NextRootPointerId = CTouchProcessor::GetNextRootPointerId(this);
  }
  else if ( isChildPartition(v23, v22, v24) )
  {
    NextRootPointerId = CTouchProcessor::GetNextChildPointerId(this, a5);
  }
  else
  {
    NextRootPointerId = CTouchProcessor::GetNextPointerId(this);
  }
  *(_WORD *)(v16 + 32) = NextRootPointerId;
  *(_WORD *)(v16 + 34) = a2;
  *(_DWORD *)(v16 + 60) = a3;
  v26 = (_QWORD *)(v16 + 16);
  *(_QWORD *)(v16 + 264) = v16 + 256;
  *(_QWORD *)(v16 + 256) = v16 + 256;
  *(_QWORD *)(v16 + 248) = v16 + 240;
  *(_QWORD *)(v16 + 240) = v16 + 240;
  *(_QWORD *)(v16 + 288) = v16 + 280;
  *(_QWORD *)(v16 + 280) = v16 + 280;
  *(_QWORD *)(v16 + 8) = v16;
  *(_QWORD *)v16 = v16;
  *(_QWORD *)(v16 + 24) = v16 + 16;
  *(_QWORD *)(v16 + 16) = v16 + 16;
  v27 = *(_DWORD *)(v16 + 300) & 0xFFFFE97F;
  *(_WORD *)(v16 + 272) = 0;
  *(_DWORD *)(v16 + 56) = 0;
  *(_DWORD *)(v16 + 300) = v27 | 0x900;
  if ( !CTouchProcessor::SetNewValidState(this, a4, (struct CInputPointerNode *)v16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8671);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v30 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 56728),
        2u,
        4u,
        0xECu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    GreDeleteFastMutex((char *)v16);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v33 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v33 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xEDu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(v16 + 56) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8680);
  }
  v34 = (__int64 *)(this + 8);
  v35 = this[8];
  if ( (PERESOURCE *)v35->SystemResourcesList.Blink != this + 8
    || (*(_QWORD *)v16 = v35,
        v36 = (char *)(this + 10),
        *(_QWORD *)(v16 + 8) = v34,
        v35->SystemResourcesList.Blink = (_LIST_ENTRY *)v16,
        *v34 = v16,
        v37 = *(_QWORD *)v36,
        *(char **)(*(_QWORD *)v36 + 8LL) != v36) )
  {
    __fastfail(3u);
  }
  *v26 = v37;
  *(_QWORD *)(v16 + 24) = v36;
  *(_QWORD *)(v37 + 8) = v26;
  *(_QWORD *)v36 = v26;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v38 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v38 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v38,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xEEu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return (struct CInputPointerNode *)v16;
}
