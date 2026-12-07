/*
 * XREFs of ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     xxxProcessMouseEvent
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?ComputeUIPIForMouseEvent@CMouseProcessor@@AEAAXPEAURawMouseEvent@1@@Z
 *     ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?Initialize@CMouseRawInput@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?IsValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA_NXZ
 *     ?ProcessEvent@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@GGAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?SignaleInjectionCompleted@CMouseEvent@CMouseProcessor@@QEBAXXZ
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceStartProcessQueuedMouseEvents
 *     EtwTraceStopProcessQueuedMouseEvents
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsMouseIVEnabled
 *     isRootPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::xxxProcessMouseEvent(CMouseProcessor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r15
  unsigned __int16 *v7; // rdi
  CMouseProcessor *v8; // rcx
  __int64 v9; // r8
  unsigned __int16 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  CMouseProcessor::CMouseEvent *v13; // rcx
  char v14; // bl
  char v15; // si
  __int64 UserSessionState; // rax
  int v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // esi
  bool (__fastcall **v21)(const struct CMouseProcessor::CMouseEvent *); // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  struct ContainerMouseInput *v32; // r8
  __int64 (__fastcall **v33)(CMouseProcessor::CMouseEvent *); // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v34; // [rsp+58h] [rbp-B0h]
  int v35; // [rsp+60h] [rbp-A8h]
  void **v36; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v37[2]; // [rsp+70h] [rbp-98h] BYREF
  int v38; // [rsp+80h] [rbp-88h]
  void **v39[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v40[3456]; // [rsp+98h] [rbp-70h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v36, "ProcessMouse", 0LL);
  EtwTraceStartProcessQueuedMouseEvents(v2);
  memset(v40, 0, sizeof(v40));
  `vector constructor iterator'(
    (CMouseProcessor::RawMouseEvent *)v40,
    216LL,
    16LL,
    CMouseProcessor::RawMouseEvent::RawMouseEvent);
  v6 = CMouseProcessor::DequeueMouseEvents(this, (struct CMouseProcessor::RawMouseEvent *)v40);
  if ( v6 )
  {
    v7 = (unsigned __int16 *)&v40[30];
    do
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        v39,
        "ProcessMouseEvent",
        (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v36);
      InputTraceLogging::Mouse::ProcessEvent(
        *(_QWORD *)(v7 + 33),
        (const struct tagPOINT *)(v7 + 13),
        *(v7 - 1),
        *v7,
        (const struct tagINPUT_MESSAGE_SOURCE *)(v7 + 45));
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (*(_DWORD *)(v7 + 49) & 0x8000) != 0
          || (UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid((UIPrivilegeIsolation::SourceSecurityIdentityStorage *)(v7 + 51)),
              !UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsValid((UIPrivilegeIsolation::SourceSecurityIdentityStorage *)(v7 + 51))) )
        {
          v37[0] = &CMouseProcessor::CMouseEvent::`vftable';
          v37[1] = v7 - 15;
          v13 = (CMouseProcessor::CMouseEvent *)v37;
          v38 = 0;
          goto LABEL_37;
        }
        v10 = v7 - 15;
      }
      else
      {
        v10 = v7 - 15;
        CMouseProcessor::ComputeUIPIForMouseEvent(v8, (struct CMouseProcessor::RawMouseEvent *)(v7 - 15), v9);
      }
      v33 = (__int64 (__fastcall **)(CMouseProcessor::CMouseEvent *))&CMouseProcessor::CMouseEvent::`vftable';
      v34 = v10;
      v35 = 0;
      if ( (v7[49] & 1) == 0 && *(_DWORD *)(v7 + 47) != 1 )
      {
        if ( !CMouseProcessor::_EnforceMouseProducerForegroundAccess(v12, (CMouseProcessor::CMouseEvent *)&v33, 1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v14 = 0;
          }
          v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              *(void **)(UserSessionState + 56728),
              3u,
              6u,
              0x11u,
              (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
          }
          InputTraceLogging::Mouse::DropInput(*((_QWORD *)v34 + 12), 10LL);
          goto LABEL_38;
        }
        v10 = v34;
      }
      v17 = *((_DWORD *)v10 + 32);
      if ( (v17 & 0x8000) != 0 )
      {
        if ( !*((_QWORD *)v10 + 26) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8052);
        }
      }
      else
      {
        if ( (v17 & 0x800) == 0 )
        {
          v18 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 3056);
          v19 = ((v17 & 0x40) != 0 ? 16 : 32) | 8;
          if ( (v17 & 0x80u) == 0 )
          {
            v19 = (v17 & 0x40) != 0 ? 16 : 32;
          }
          CInputGlobals::UpdateInputGlobals(v18, *((_QWORD *)v34 + 11), 3LL, v34[14], 0, v19);
        }
        CMouseProcessor::CMouseRawInput::Initialize((CMouseProcessor *)((char *)this + 4208), &v33);
        v20 = 0;
        v21 = &off_140265408;
        do
        {
          if ( !*v21 || (*v21)((const struct CMouseProcessor::CMouseEvent *)&v33) )
          {
            ((void (__fastcall *)(CMouseProcessor *, __int64 (__fastcall ***)(CMouseProcessor::CMouseEvent *)))v21[1])(
              this,
              &v33);
          }
          ++v20;
          v21 += 2;
        }
        while ( v20 < 3 );
        if ( IsMouseIVEnabled(v23, v22, v24) && isRootPartition(v26, v25, v27) )
        {
          CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
            (CMouseProcessor *)((char *)this + 4600),
            (const struct CMouseProcessor::CMouseEvent *)&v33);
        }
      }
      v13 = (CMouseProcessor::CMouseEvent *)&v33;
LABEL_37:
      CMouseProcessor::CMouseEvent::SignaleInjectionCompleted(v13);
LABEL_38:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v39);
      v7 += 108;
      --v6;
    }
    while ( v6 );
  }
  if ( IsMouseIVEnabled(v4, v3, v5) && isRootPartition(v29, v28, v30) )
  {
    CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
      (CMouseProcessor *)((char *)this + 4600),
      v31,
      v32);
  }
  EtwTraceStopProcessQueuedMouseEvents(v29);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36);
}
