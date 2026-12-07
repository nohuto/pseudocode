/*
 * XREFs of ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 * Callers:
 *     ?Send@FxIoTargetSelf@@UEAAXPEAU_IRP@@@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?AssignMemoryBuffers@FxRequest@@AEAAXW4_WDF_DEVICE_IO_TYPE@@@Z
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxPoolInsertNonPagedAllocateTracker@@YAXPEAUFX_POOL@@PEAUFX_POOL_TRACKER@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetReservedRequest@FxIoQueue@@QEAAJPEAU_IRP@@PEAPEAVFxRequest@@@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?QueueForwardProgressIrpLocked@FxIoQueue@@AEAAJPEAU_IRP@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?VerifierFreeRequestToTestForwardProgess@FxPkgIo@@AEAAJPEAVFxRequest@@@Z
 *     ?VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     FxLiveDump
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxPkgIo::DispatchStep2(
        FxPkgIo *this,
        _IRP *Irp,
        FxIoInCallerContext *IoInCallerCtx,
        FxIoQueue *Queue)
{
  unsigned __int64 v6; // rdx
  FxCxDeviceInfo *m_CxDeviceInfo; // rsi
  char *p_RequestAttributes; // rsi
  unsigned int *m_DeviceBase; // r13
  const void *v10; // r14
  FxRequest *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rdi
  FX_POOL_TRACKER *v14; // rax
  _FX_DRIVER_GLOBALS *v15; // rdx
  unsigned int v16; // r8d
  FX_POOL_TRACKER *v17; // rbx
  _QWORD *p_Flink; // rdi
  FxVerifierLock *v19; // rax
  _QWORD *v20; // rbx
  char *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  PIRP v25; // rcx
  __int64 v26; // rdx
  unsigned __int8 *v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  __int16 v30; // cx
  unsigned __int16 *flags; // rdi
  ULONG_PTR v32; // r13
  __int64 v33; // rax
  __int64 v34; // rax
  char *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdi
  int v39; // edi
  bool v40; // al
  FxPkgIo *v41; // r13
  PIRP v42; // rdi
  FxIoInCallerContext *v43; // rbx
  char m_ObjectFlags; // al
  KIRQL v45; // bl
  unsigned __int8 v46; // r8
  unsigned __int16 v47; // r9
  _FX_IO_QUEUE_STATE m_QueueState; // ecx
  _FX_DRIVER_GLOBALS *v49; // rcx
  __int64 v51; // rax
  char *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdi
  signed int _a1; // esi
  _WDF_BUGCHECK_CODES v57; // edx
  _FX_DRIVER_GLOBALS *v58; // rcx
  _FX_DRIVER_GLOBALS *v59; // r10
  unsigned __int8 v60; // r8
  FxDeviceBase *v61; // rbx
  _FX_DRIVER_GLOBALS *v62; // rcx
  char m_Globals_high; // al
  PIRP v64; // rcx
  unsigned __int64 v65; // rbx
  WDFQUEUE__ *v66; // rcx
  WDFREQUEST__ *v67; // rdx
  FxRequestContext *m_RequestContext; // rcx
  _FXIO_FORWARD_PROGRESS_CONTEXT *m_FwdProgContext; // rdx
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  _WDF_IO_FORWARD_PROGRESS_RESERVED_POLICY m_Policy; // ecx
  KIRQL v72; // bl
  _LIST_ENTRY *p_m_ReservedRequestList; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v75; // rdx
  _LIST_ENTRY *v76; // rcx
  _LIST_ENTRY *p_m_ReservedRequestInUseList; // rax
  _LIST_ENTRY *Blink; // r8
  FxRequestBase *v79; // rcx
  unsigned __int8 v80; // r8
  __int64 v81; // rax
  _FX_DRIVER_GLOBALS *v82; // rcx
  unsigned __int8 m_CompletionState; // al
  FxDeviceBase *v84; // rcx
  unsigned __int64 v85; // rdx
  unsigned __int16 v86; // r8
  unsigned __int64 v87; // rcx
  __int64 v88; // rax
  unsigned __int8 v89; // dl
  unsigned __int16 v90; // r9
  unsigned int v91; // edx
  FxTagTracker *v92; // rcx
  KIRQL v93; // al
  KIRQL v94; // al
  FxVerifierLock *v95; // rcx
  FxVerifierLock *v96; // rcx
  _FX_DRIVER_GLOBALS *v97; // rdx
  _WDF_BUGCHECK_CODES v98; // edx
  _FX_DRIVER_GLOBALS *v99; // rcx
  const void *v100; // rax
  unsigned __int16 m_ObjectSize; // ax
  const void *v102; // r15
  int ReservedRequest; // eax
  __int32 v104; // ecx
  int v105; // ecx
  _WDF_IO_FORWARD_PROGRESS_ACTION (__fastcall *Method)(WDFQUEUE__ *, _IRP *); // rax
  unsigned __int64 v107; // rcx
  int v108; // eax
  const void *v109; // rax
  const void *v110; // rdx
  unsigned __int8 v111; // r8
  unsigned __int8 v112; // r8
  const void *v113; // r11
  const char *v114; // r8
  const void *v115; // rdx
  const void *v116; // rdx
  const _GUID *traceGuid; // [rsp+20h] [rbp-49h]
  char v118; // [rsp+50h] [rbp-19h]
  FxVerifierLock *VerifierLock; // [rsp+58h] [rbp-11h] BYREF
  char *OriginatingBinary; // [rsp+60h] [rbp-9h]
  FxRequest *request; // [rsp+68h] [rbp-1h] BYREF
  FxVerifierLock **p_VerifierLock; // [rsp+70h] [rbp+7h] BYREF
  __int16 v123; // [rsp+78h] [rbp+Fh]
  __int16 v124; // [rsp+7Ah] [rbp+11h]
  int v125; // [rsp+7Ch] [rbp+13h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  FxPkgIo *v127; // [rsp+D0h] [rbp+67h] BYREF
  PIRP v128; // [rsp+D8h] [rbp+6Fh] BYREF
  FxIoInCallerContext *v129; // [rsp+E0h] [rbp+77h]
  bool v130; // [rsp+E8h] [rbp+7Fh]

  v129 = IoInCallerCtx;
  v128 = Irp;
  v127 = this;
  v118 = 0;
  v130 = Queue && Queue->m_SupportForwardProgress;
  if ( KeGetCurrentIrql() <= 1u )
  {
    KeEnterCriticalRegion();
    v118 = 1;
  }
  if ( Queue && (m_CxDeviceInfo = Queue->m_CxDeviceInfo) != 0LL )
  {
    p_RequestAttributes = (char *)&m_CxDeviceInfo->RequestAttributes;
  }
  else
  {
    p_RequestAttributes = (char *)&this->m_DeviceBase[2].m_ExecutionLevel;
  }
  m_DeviceBase = (unsigned int *)this->m_DeviceBase;
  v10 = 0LL;
  OriginatingBinary = (char *)m_DeviceBase;
  v11 = 0LL;
  request = 0LL;
  v12 = *((_QWORD *)m_DeviceBase + 81);
  v13 = *((_QWORD *)m_DeviceBase + 2);
  VerifierLock = (FxVerifierLock *)v13;
  if ( v12 && *(_WORD *)(v12 + 8) == 4354 && *(_BYTE *)(v12 + 1787) )
  {
    v17 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList((PSLIST_HEADER)m_DeviceBase + 28);
    if ( v17 )
    {
      goto LABEL_13;
    }
    v14 = (FX_POOL_TRACKER *)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))m_DeviceBase + 62))(
                               m_DeviceBase[121],
                               m_DeviceBase[123],
                               m_DeviceBase[122]);
  }
  else
  {
    v14 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList((_NPAGED_LOOKASIDE_LIST *)(m_DeviceBase + 112), v6);
  }
  v17 = v14;
LABEL_13:
  if ( !v17 )
  {
    goto LABEL_170;
  }
  if ( *(_BYTE *)(v13 + 272) )
  {
    p_Flink = &v17[1].Link.Flink;
    FxPoolInsertNonPagedAllocateTracker(
      (FX_POOL *)&VerifierLock->m_OwningThread,
      v17,
      *((_QWORD *)m_DeviceBase + 72),
      *((_DWORD *)&VerifierLock->m_Mutex.m_Lock.Contention + 1),
      retaddr);
  }
  else
  {
    p_Flink = &v17->Link.Flink;
  }
  v19 = VerifierLock;
  *p_Flink = v17;
  v20 = p_Flink + 2;
  p_Flink[1] = v19;
  if ( p_RequestAttributes )
  {
    v21 = p_RequestAttributes;
  }
  else
  {
    v21 = (char *)(m_DeviceBase + 146);
  }
  if ( LOBYTE(v19[1].m_ThreadTableEntry.PerThreadDispatchLockList) )
  {
    *(_OWORD *)v20 = 0LL;
    *((_OWORD *)v20 + 1) = 0LL;
    *((_OWORD *)v20 + 2) = 0LL;
    *((_DWORD *)v20 + 8) = 1146058822;
    v20 += 6;
  }
  v20[47] = 0LL;
  v20[48] = 0LL;
  v20[49] = 0LL;
  v20[50] = 0LL;
  v20[51] = 0LL;
  v20[46] = v20;
  if ( v21 )
  {
    v22 = *((_QWORD *)v21 + 6);
    if ( v22 )
    {
      v23 = *((_QWORD *)v21 + 5);
      if ( !v23 )
      {
        v23 = *(_QWORD *)(v22 + 16);
      }
      memset(v20 + 52, 0, (v23 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    v20[50] = *((_QWORD *)v21 + 6);
  }
  if ( !v20 )
  {
LABEL_170:
    v39 = -1073741670;
    WPP_IFR_SF_D(*((_FX_DRIVER_GLOBALS **)m_DeviceBase + 2), 2u, 0x10u, 0xAu, WPP_FxRequest_cpp_Traceguids, 0xC000009A);
    goto LABEL_63;
  }
  v20[2] = *((_QWORD *)m_DeviceBase + 2);
  *v20 = FxObject::`vftable';
  *((_DWORD *)v20 + 2) = 24121352;
  v20[7] = 0LL;
  *((_BYTE *)v20 + 48) = 1;
  *((_DWORD *)v20 + 3) = 1;
  *((_DWORD *)v20 + 6) = 0x10000;
  v20[8] = 0LL;
  v20[5] = v20 + 4;
  v20[4] = v20 + 4;
  v20[10] = v20 + 9;
  v20[9] = v20 + 9;
  v24 = v20[2];
  v20[11] = 0LL;
  v20[12] = 0LL;
  if ( *(_BYTE *)(v24 + 324) )
  {
    FxObject::Vf_VerifyConstruct((FxObject *)v20, v15, 0);
  }
  *v20 = FxNonPagedObject::`vftable';
  v20[14] = 0LL;
  *((_BYTE *)v20 + 104) = 1;
  if ( *((char *)v20 + 24) < 0 )
  {
    v97 = (_FX_DRIVER_GLOBALS *)v20[2];
    if ( v97->FxVerifierLock )
    {
      VerifierLock = 0LL;
      FxVerifierLock::CreateAndInitialize(&VerifierLock, v97, (FxObject *)v20);
      *(v20 - 5) = VerifierLock;
    }
  }
  v25 = v128;
  v20[19] = v128;
  v20[23] = 0LL;
  v20[24] = 0LL;
  *((_BYTE *)v20 + 214) = v25 == 0LL;
  *((_WORD *)v20 + 106) = 0;
  *((_BYTE *)v20 + 238) = 1;
  v20[20] = 0LL;
  v20[25] = 0LL;
  *((_BYTE *)v20 + 215) = 0;
  *((_BYTE *)v20 + 236) = 0;
  v20[21] = 0LL;
  v20[22] = 0LL;
  v20[16] = v20 + 15;
  v20[15] = v20 + 15;
  v20[18] = 0LL;
  v20[27] = 216LL;
  v20[28] = 0LL;
  *((_DWORD *)v20 + 52) = 0;
  v20[30] = 0LL;
  *((_DWORD *)v20 + 58) = 232;
  *((_BYTE *)v20 + 237) = 0;
  v20[32] = FxRequestSystemBuffer::`vftable';
  v20[33] = 0LL;
  v20[34] = FxRequestOutputBuffer::`vftable';
  v20[35] = 0LL;
  v20[31] = 0LL;
  *((_BYTE *)v20 + 353) = 0;
  v20[37] = v20 + 36;
  v20[36] = v20 + 36;
  v20[39] = v20 + 38;
  v20[38] = v20 + 38;
  v20[41] = v20 + 40;
  v20[40] = v20 + 40;
  *v20 = FxRequestFromLookaside::`vftable';
  *((_BYTE *)v20 + 352) = 0;
  *((_WORD *)v20 + 177) = 0;
  v20[42] = 0LL;
  v20[43] = 0LL;
  v20[12] = *((_QWORD *)m_DeviceBase + 12);
  if ( v25 )
  {
    v26 = v20[19];
    v27 = *(unsigned __int8 **)(v26 + 184);
    v16 = *v27;
    if ( v16 != 15 )
    {
      if ( v16 == 3 || v16 == 4 )
      {
        if ( m_DeviceBase[53] == 1 )
        {
          if ( *(_BYTE *)(v26 + 64) )
          {
            goto LABEL_40;
          }
          v81 = *(_QWORD *)(v26 + 112);
        }
        else
        {
          if ( m_DeviceBase[53] != 2 )
          {
            goto LABEL_40;
          }
          v81 = *(_QWORD *)(v26 + 24);
        }
        v20[33] = v81;
        goto LABEL_36;
      }
      if ( v16 != 14 )
      {
        goto LABEL_40;
      }
    }
    v28 = *((_DWORD *)v27 + 6) & 3;
    if ( v28 == 3 )
    {
      if ( (_BYTE)v16 != 15 && *(_BYTE *)(v26 + 64) )
      {
        goto LABEL_40;
      }
      v20[33] = *((_QWORD *)v27 + 4);
      v29 = *(_QWORD *)(v26 + 112);
    }
    else
    {
      if ( v28 )
      {
        if ( (unsigned int)(v28 - 1) <= 1 )
        {
          v20[33] = *(_QWORD *)(v26 + 24);
        }
        goto LABEL_36;
      }
      v20[33] = *(_QWORD *)(v26 + 24);
      v29 = *(_QWORD *)(v26 + 24);
    }
    v20[35] = v29;
LABEL_36:
    if ( v20[33] )
    {
      *((_BYTE *)v20 + 235) |= 1u;
    }
    if ( v20[35] )
    {
      *((_BYTE *)v20 + 235) |= 2u;
    }
  }
LABEL_40:
  v30 = *((_WORD *)v20 + 5);
  if ( *(_BYTE *)(*((_QWORD *)m_DeviceBase + 2) + 345LL) )
  {
    VerifierLock = 0LL;
    flags = 0LL;
    if ( v30 )
    {
      if ( p_RequestAttributes )
      {
        if ( *((_DWORD *)p_RequestAttributes + 6) == 2 )
        {
          v93 = KeAcquireSpinLockRaiseToDpc(v20 + 7);
          *((_WORD *)v20 + 12) |= 0x11u;
          KeReleaseSpinLock(v20 + 7, v93);
          flags = (unsigned __int16 *)VerifierLock;
        }
        v32 = *((_QWORD *)p_RequestAttributes + 4);
        if ( v32 )
        {
          LOWORD(v33) = 0;
          flags = (unsigned __int16 *)(~v32 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( (v32 & 1) != 0 )
          {
            v33 = *flags;
            flags = (unsigned __int16 *)((char *)flags - v33);
          }
          if ( flags[4] == 4096 )
          {
            VerifierLock = (FxVerifierLock *)flags;
          }
          else
          {
            v124 = v33;
            p_VerifierLock = &VerifierLock;
            v125 = 0;
            v88 = *(_QWORD *)flags;
            v123 = 4096;
            if ( (*(int (__fastcall **)(unsigned __int16 *, FxVerifierLock ***))(v88 + 40))(flags, &p_VerifierLock) < 0 )
            {
              WPP_IFR_SF_qDqD(
                *((_FX_DRIVER_GLOBALS **)flags + 2),
                v89,
                v16,
                v90,
                traceGuid,
                (const void *)v32,
                0x1000u,
                flags,
                flags[4]);
              FxVerifierBugCheckWorker(*((_FX_DRIVER_GLOBALS **)flags + 2), WDF_INVALID_HANDLE, v32, 0x1000uLL);
            }
            flags = (unsigned __int16 *)VerifierLock;
          }
        }
        m_DeviceBase = (unsigned int *)OriginatingBinary;
      }
      if ( flags )
      {
        v39 = FxObject::AssignParentObject((FxObject *)v20, (FxObject *)flags);
        if ( v39 < 0 )
        {
          goto LABEL_61;
        }
      }
      if ( p_RequestAttributes )
      {
        v34 = *((unsigned __int16 *)v20 + 5);
        if ( (_WORD)v34 )
        {
          v35 = (char *)v20 + v34;
        }
        else
        {
          v35 = 0LL;
        }
        v36 = *((_QWORD *)p_RequestAttributes + 2);
        if ( v36 )
        {
          *((_QWORD *)v35 + 3) = v36;
        }
        v37 = *((_QWORD *)p_RequestAttributes + 1);
        if ( v37 )
        {
          *((_QWORD *)v35 + 2) = v37;
          *((_WORD *)v20 + 12) |= 0x400u;
        }
      }
      *((_WORD *)v20 + 12) |= 8u;
      v38 = *(_QWORD *)(v20[2] + 336LL);
      if ( !v38 || *(_DWORD *)v38 )
      {
        goto LABEL_60;
      }
      if ( *((_WORD *)v20 + 4) == 4098 )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v38 + 20)) >= 2 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v38 + 12), *(_DWORD *)(v38 + 8));
        }
      }
      else if ( *((_WORD *)v20 + 4) == 4104 && *((_BYTE *)v20 + 213) != 2 )
      {
        goto LABEL_60;
      }
      *((_WORD *)v20 + 12) |= 0x40u;
      _a1 = _InterlockedIncrement((volatile signed __int32 *)(v38 + 16));
      if ( _a1 < *(_DWORD *)(v38 + 12)
        || KeGetCurrentIrql()
        || _InterlockedCompareExchange((volatile signed __int32 *)v38, 1, 0) )
      {
        goto LABEL_60;
      }
      WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v20[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, _a1);
      if ( *(_BYTE *)(v38 + 4) )
      {
        DbgBreakPoint();
      }
      v99 = (_FX_DRIVER_GLOBALS *)v20[2];
      OriginatingBinary = v99->Public.DriverName;
      FxLiveDump(v99, v98, (__int64)v99->Public.DriverName, _a1);
      if ( _a1 < *(_DWORD *)(v38 + 12) )
      {
        goto LABEL_60;
      }
LABEL_105:
      MicrosoftTelemetryAssertTriggeredArgsKM(OriginatingBinary, _a1, 0);
LABEL_60:
      v39 = 0;
      goto LABEL_61;
    }
    v39 = -1073741816;
  }
  else
  {
    if ( v30 )
    {
      if ( p_RequestAttributes && *((_DWORD *)p_RequestAttributes + 6) == 2 )
      {
        v94 = KeAcquireSpinLockRaiseToDpc(v20 + 7);
        *((_WORD *)v20 + 12) |= 0x11u;
        KeReleaseSpinLock(v20 + 7, v94);
      }
      v39 = FxObject::AssignParentObject((FxObject *)v20, (FxObject *)m_DeviceBase);
      if ( v39 < 0 )
      {
        goto LABEL_61;
      }
      if ( p_RequestAttributes )
      {
        v51 = *((unsigned __int16 *)v20 + 5);
        if ( (_WORD)v51 )
        {
          v52 = (char *)v20 + v51;
        }
        else
        {
          v52 = 0LL;
        }
        v53 = *((_QWORD *)p_RequestAttributes + 2);
        if ( v53 )
        {
          *((_QWORD *)v52 + 3) = v53;
        }
        v54 = *((_QWORD *)p_RequestAttributes + 1);
        if ( v54 )
        {
          *((_QWORD *)v52 + 2) = v54;
          *((_WORD *)v20 + 12) |= 0x400u;
        }
      }
      *((_WORD *)v20 + 12) |= 8u;
      v55 = *(_QWORD *)(v20[2] + 336LL);
      if ( !v55 || *(_DWORD *)v55 )
      {
        goto LABEL_60;
      }
      if ( *((_WORD *)v20 + 4) == 4098 )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v55 + 20)) >= 2 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v55 + 12), *(_DWORD *)(v55 + 8));
        }
      }
      else if ( *((_WORD *)v20 + 4) == 4104 && *((_BYTE *)v20 + 213) != 2 )
      {
        goto LABEL_60;
      }
      *((_WORD *)v20 + 12) |= 0x40u;
      _a1 = _InterlockedIncrement((volatile signed __int32 *)(v55 + 16));
      if ( _a1 < *(_DWORD *)(v55 + 12)
        || KeGetCurrentIrql()
        || _InterlockedCompareExchange((volatile signed __int32 *)v55, 1, 0) )
      {
        goto LABEL_60;
      }
      WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v20[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, _a1);
      if ( *(_BYTE *)(v55 + 4) )
      {
        DbgBreakPoint();
      }
      v58 = (_FX_DRIVER_GLOBALS *)v20[2];
      OriginatingBinary = v58->Public.DriverName;
      FxLiveDump(v58, v57, (__int64)v58->Public.DriverName, _a1);
      if ( _a1 < *(_DWORD *)(v55 + 12) )
      {
        goto LABEL_60;
      }
      goto LABEL_105;
    }
    v39 = -1073741816;
  }
LABEL_61:
  if ( v39 < 0 )
  {
    WPP_IFR_SF_D(*((_FX_DRIVER_GLOBALS **)m_DeviceBase + 2), 2u, 0x10u, 0xBu, WPP_FxRequest_cpp_Traceguids, v39);
    FxObject::DeleteFromFailedCreate((FxObject *)v20);
  }
  else
  {
    v11 = (FxRequest *)v20;
    request = (FxRequest *)v20;
  }
LABEL_63:
  v40 = v130;
  v41 = v127;
  if ( v130 )
  {
    if ( v39 < 0 )
    {
      goto LABEL_113;
    }
    if ( (v127->m_Globals->FxEnhancedVerifierOptions & 0xF0000) == 0 )
    {
      goto LABEL_118;
    }
    v39 = FxPkgIo::VerifierFreeRequestToTestForwardProgess(v127, v11);
    v40 = v130;
  }
  if ( v39 < 0 )
  {
LABEL_113:
    if ( !v41->m_Filter || Queue )
    {
      if ( v40 )
      {
        ReservedRequest = FxIoQueue::GetReservedRequest(Queue, v128, &request);
        v39 = ReservedRequest;
        if ( ReservedRequest == 259 )
        {
          goto $IrpIsGone;
        }
        if ( ReservedRequest >= 0 )
        {
          v11 = request;
          goto LABEL_66;
        }
      }
      else
      {
        WPP_IFR_SF_D(v41->m_Globals, 2u, 0xDu, 0x10u, WPP_FxPkgIo_cpp_Traceguids, v39);
      }
    }
$CompleteIrp:
    v64 = v128;
    v128->IoStatus.Status = v39;
    v64->IoStatus.Information = 0LL;
    IofCompleteRequest(v64, 0);
    goto $IrpIsGone;
  }
  if ( !v40 )
  {
    goto LABEL_66;
  }
LABEL_118:
  if ( !Queue->m_FwdProgContext->m_IoResourcesAllocate.Method )
  {
    goto LABEL_66;
  }
  v11->m_Presented = 1;
  v65 = (unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL;
  v66 = (WDFQUEUE__ *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
  v67 = (WDFREQUEST__ *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !v11->m_ObjectSize )
  {
    v67 = 0LL;
  }
  if ( !Queue->m_ObjectSize )
  {
    v66 = 0LL;
  }
  if ( Queue->m_FwdProgContext->m_IoResourcesAllocate.Method(v66, v67) >= 0 )
  {
    goto LABEL_66;
  }
  m_RequestContext = v11->m_RequestContext;
  if ( m_RequestContext )
  {
    m_RequestContext->ReleaseAndRestore(m_RequestContext, v11);
    v65 = (unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( !v11->m_Presented )
  {
    FxObject::ClearEvtCallbacks(v11);
  }
  v11->DeleteObject(v11);
  m_FwdProgContext = Queue->m_FwdProgContext;
  v11 = 0LL;
  m_Globals = Queue->m_Globals;
  v42 = v128;
  m_Policy = m_FwdProgContext->m_Policy;
  if ( m_Policy != WdfIoForwardProgressReservedPolicyAlwaysUseReservedRequest )
  {
    v104 = m_Policy - 2;
    if ( v104 )
    {
      if ( v104 != 1 )
      {
        goto LABEL_129;
      }
      if ( (v128->Flags & 2) == 0 || v128->Tail.Overlay.CurrentStackLocation->MajorFunction == 13 )
      {
        v105 = 1;
      }
      else
      {
        v105 = 2;
      }
    }
    else
    {
      Method = m_FwdProgContext->m_IoExamineIrp.Method;
      if ( !Method )
      {
        goto LABEL_129;
      }
      v107 = v65;
      if ( !Queue->m_ObjectSize )
      {
        v107 = 0LL;
      }
      v108 = Method((WDFQUEUE__ *)v107, v128);
      v105 = v108;
      if ( v108 < 1 || v108 > 2 )
      {
        v109 = 0LL;
        v39 = -1073741823;
        if ( Queue->m_ObjectSize )
        {
          v109 = (const void *)v65;
        }
        WPP_IFR_SF_qdd(m_Globals, 2u, 0xDu, 0xAu, WPP_FxIoQueueKm_cpp_Traceguids, v109, v105, -1073741823);
        FxVerifierDbgBreakPoint(m_Globals);
        goto $CompleteIrp;
      }
    }
    if ( v105 == 1 )
    {
      m_ObjectSize = Queue->m_ObjectSize;
      v39 = -1073741823;
      v102 = (const void *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !m_ObjectSize )
      {
        v102 = 0LL;
      }
      WPP_IFR_SF_qqd(m_Globals, 2u, 0xDu, 0xBu, WPP_FxIoQueueKm_cpp_Traceguids, v102, v128, 0xC0000001);
      goto $CompleteIrp;
    }
  }
LABEL_129:
  v72 = KeAcquireSpinLockRaiseToDpc(&Queue->m_FwdProgContext->m_PendedReserveLock.m_Lock);
  p_m_ReservedRequestList = &Queue->m_FwdProgContext->m_ReservedRequestList;
  Flink = p_m_ReservedRequestList->Flink;
  if ( p_m_ReservedRequestList->Flink != p_m_ReservedRequestList )
  {
    if ( Flink->Blink != p_m_ReservedRequestList
      || (v75 = Flink->Flink, Flink->Flink->Blink != Flink)
      || (p_m_ReservedRequestList->Flink = v75,
          v11 = (FxRequest *)&Flink[-20],
          v75->Blink = p_m_ReservedRequestList,
          v76 = Flink,
          p_m_ReservedRequestInUseList = &Queue->m_FwdProgContext->m_ReservedRequestInUseList,
          Blink = Queue->m_FwdProgContext->m_ReservedRequestInUseList.Blink,
          Blink->Flink != p_m_ReservedRequestInUseList) )
    {
      __fastfail(3u);
    }
    v76->Flink = p_m_ReservedRequestInUseList;
    v76->Blink = Blink;
    Blink->Flink = v76;
    p_m_ReservedRequestInUseList->Blink = v76;
    v11->m_Irp.m_Irp = v42;
    FxRequest::AssignMemoryBuffers(v11, (_WDF_DEVICE_IO_TYPE)Queue->m_DeviceBase[1].m_Refcnt);
    if ( m_Globals->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(v79, 1024, v80);
    }
    KeReleaseSpinLock(&Queue->m_FwdProgContext->m_PendedReserveLock.m_Lock, v72);
    goto LABEL_67;
  }
  v39 = FxIoQueue::QueueForwardProgressIrpLocked(Queue, v42);
  KeReleaseSpinLock(&Queue->m_FwdProgContext->m_PendedReserveLock.m_Lock, v72);
  if ( v39 == 259 )
  {
    goto $IrpIsGone;
  }
  if ( v39 < 0 )
  {
    goto $CompleteIrp;
  }
LABEL_66:
  v42 = v128;
LABEL_67:
  v43 = v129;
  if ( v129 && v129->m_Method && !v11->m_Reserved )
  {
    v11->m_InternalContext = Queue;
    v82 = v41->m_Globals;
    v42->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( v82->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(v11, 33, v16);
    }
    if ( v11->m_Completed )
    {
      if ( v11->m_ObjectSize )
      {
        v100 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v100 = 0LL;
      }
      WPP_IFR_SF_q(v11->m_Globals, 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, v100);
      FxVerifierDbgBreakPoint(v11->m_Globals);
    }
    else
    {
      m_CompletionState = v11->m_CompletionState;
      v11->m_CompletionState = -126;
      if ( !m_CompletionState )
      {
        v91 = _InterlockedIncrement(&v11->m_Refcnt);
        if ( SLOBYTE(v11->m_ObjectFlags) < 0 )
        {
          v92 = (FxTagTracker *)v11[-1].m_OwnerListEntry2.Blink;
          if ( v92 )
          {
            FxTagTracker::UpdateTagHistory(
              v92,
              (void *)0x74617453,
              1820,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v91);
          }
        }
      }
    }
    v11->Release(v11, (void *)1952543827, 1741, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
    v11->m_Presented = 1;
    v84 = v41->m_DeviceBase;
    v85 = 0LL;
    if ( v11->m_ObjectSize )
    {
      v85 = (unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
    }
    v86 = v84->m_ObjectSize;
    if ( v43->m_Method )
    {
      v87 = (unsigned __int64)v84 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v86 )
      {
        v87 = 0LL;
      }
      v43->m_Method((WDFDEVICE__ *)v87, (WDFREQUEST__ *)v85);
    }
LABEL_156:
    v39 = 259;
    goto $IrpIsGone;
  }
  m_ObjectFlags = Queue->m_ObjectFlags;
  v127 = (FxPkgIo *)v11;
  LOBYTE(v128) = 0;
  if ( m_ObjectFlags < 0 && (v95 = *(FxVerifierLock **)&Queue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v95, (unsigned __int8 *)&v128, v16);
    v45 = (unsigned __int8)v128;
  }
  else
  {
    v45 = KeAcquireSpinLockRaiseToDpc(&Queue->m_NPLock.m_Lock);
  }
  if ( v11->m_Reserved )
  {
    FxObject::AddRef(v11, (void *)0x50647746, 2311, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  }
  m_QueueState = Queue->m_QueueState;
  if ( (m_QueueState & 1) != 0 )
  {
    v49 = Queue->m_Globals;
    if ( v49->FxVerboseOn )
    {
      v110 = (const void *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !Queue->m_ObjectSize )
      {
        v110 = 0LL;
      }
      if ( v11->m_ObjectSize )
      {
        v10 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      WPP_IFR_SF_qq(v49, 5u, 0xDu, 0x2Au, WPP_FxIoQueue_cpp_Traceguids, v10, v110);
    }
    if ( v11->m_Globals->FxVerifierIO )
    {
      LOBYTE(v128) = 0;
      FxNonPagedObject::Lock(v11, (unsigned __int8 *)&v128, v46);
      FxRequest::VerifyRequestIsNotCompleted(v11, v11->m_Globals);
      FxNonPagedObject::Unlock(v11, (KIRQL)v128, v111);
    }
    v11->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( !v11->m_Reserved || !Queue->m_Dispatching )
    {
      FxIoQueue::DispatchEvents(Queue, v45, v11, v47);
      v39 = 259;
      goto $IrpIsGone;
    }
    FxIoQueue::InsertNewRequestLocked(Queue, (FxRequest **)&v127, v45);
    FxNonPagedObject::Unlock(Queue, v45, v112);
    goto LABEL_156;
  }
  v59 = Queue->m_Globals;
  v39 = -1073741436;
  if ( v59->FxVerboseOn )
  {
    if ( v11->m_ObjectSize )
    {
      v113 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v113 = 0LL;
    }
    v114 = "power stopping (Drain) in progress,";
    if ( (m_QueueState & 0x10000) == 0 )
    {
      v114 = id;
    }
    v115 = (const void *)((unsigned __int64)Queue ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !Queue->m_ObjectSize )
    {
      v115 = 0LL;
    }
    WPP_IFR_SF_qLsqd(v59, 5u, (unsigned int)v114, 0x29u, traceGuid, v115, m_QueueState, v114, v113, -1073741436);
  }
  if ( SLOBYTE(Queue->m_ObjectFlags) < 0
    && (v96 = *(FxVerifierLock **)&Queue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Unlock(v96, v45, v46);
  }
  else
  {
    KeReleaseSpinLock(&Queue->m_NPLock.m_Lock, v45);
  }
  v11->m_Irp.m_Irp->IoStatus.Information = 0LL;
  v61 = v11->m_DeviceBase;
  v62 = v11->m_Globals;
  if ( v62->FxVerboseOn )
  {
    v116 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v11->m_ObjectSize )
    {
      v116 = 0LL;
    }
    WPP_IFR_SF_qiid(
      v62,
      5u,
      0x10u,
      0xBu,
      WPP_FxRequest_hpp_Traceguids,
      v116,
      v11->m_Irp.m_Irp,
      v11->m_Irp.m_Irp->IoStatus.Information,
      -1073741436);
  }
  if ( v61 )
  {
    m_Globals_high = HIBYTE(v61[1].m_Globals);
  }
  else
  {
    m_Globals_high = 0;
  }
  v11->m_PriorityBoost = m_Globals_high;
  FxRequest::CompleteInternal(v11, 0xC0000184, v60);
  v11->Release(v11, (void *)1886220099, 2338, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
$IrpIsGone:
  if ( v118 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v39;
}
