/*
 * XREFs of imp_WdfDeviceWdmDispatchIrpToIoQueue
 * Callers:
 *     <none>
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
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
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
 *     Vf_VerifyWdfDeviceWdmDispatchIrpToIoQueue
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall imp_WdfDeviceWdmDispatchIrpToIoQueue(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Device,
        _IRP *Irp,
        unsigned __int64 Queue,
        const _GUID *Flags)
{
  const void *v5; // r14
  FxDevice *flags; // rbx
  __int64 v11; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned int v15; // r12d
  $81A4DD938061933068398109D9DC2E37 *v16; // rdi
  int v17; // eax
  unsigned int v18; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v20; // rcx
  FxPkgIo *m_PkgIo; // rbx
  unsigned __int64 v22; // rdx
  __int64 v23; // r15
  __int64 p_m_ExecutionLevel; // r15
  FxDeviceBase *m_DeviceBase; // rdi
  FxRequest *v26; // r12
  __int64 v27; // rcx
  FX_POOL_TRACKER *v28; // rax
  FX_POOL_TRACKER *v29; // rbx
  _FX_DRIVER_GLOBALS *v30; // rdx
  _QWORD *p_Flink; // rax
  _QWORD *v32; // rbx
  char *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 m_Refcnt; // r9
  unsigned __int8 *v39; // rcx
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rax
  __int16 v43; // cx
  int v44; // edi
  __int64 v45; // rax
  char *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rdi
  unsigned __int8 v50; // al
  FxPkgIo *v51; // rbx
  void (__fastcall **v52)(unsigned __int64, unsigned __int64); // rdi
  char v53; // al
  KIRQL v54; // bl
  unsigned __int8 v55; // r8
  unsigned __int16 v56; // r9
  unsigned int v57; // eax
  _FX_DRIVER_GLOBALS *v58; // rcx
  FxObject *v60; // rdi
  char *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  char *v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rdi
  signed int _a1; // r15d
  _WDF_BUGCHECK_CODES v69; // edx
  _FX_DRIVER_GLOBALS *v70; // rcx
  unsigned __int8 v71; // r8
  FxDeviceBase *v72; // rbx
  _FX_DRIVER_GLOBALS *v73; // rcx
  char m_Globals_high; // al
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // rcx
  FxRequestContext *m_RequestContext; // rcx
  __int64 v78; // rdx
  _FX_DRIVER_GLOBALS *v79; // rbx
  int v80; // ecx
  KIRQL v81; // al
  __int64 **v82; // rcx
  __int64 *v83; // rax
  __int64 *v84; // rdx
  __int64 *v85; // rcx
  __int64 v86; // rax
  __int64 **v87; // r8
  FxRequestBase *v88; // rcx
  unsigned __int8 v89; // r8
  __int64 v90; // rax
  _FX_DRIVER_GLOBALS *v91; // rcx
  unsigned __int8 m_CompletionState; // al
  FxDeviceBase *v93; // rcx
  unsigned __int64 v94; // rdx
  unsigned __int16 m_ObjectSize; // r8
  unsigned __int64 v96; // rcx
  FxDevice_vtbl *v97; // rax
  unsigned __int8 v98; // dl
  unsigned int v99; // r8d
  unsigned __int16 v100; // r9
  __int64 v101; // rax
  unsigned __int8 v102; // dl
  unsigned int v103; // r8d
  unsigned __int16 v104; // r9
  __int64 v105; // rax
  __int64 p_m_InCallerContextCallback; // rax
  unsigned __int8 v107; // dl
  unsigned __int16 v108; // r9
  unsigned int v109; // edx
  FxTagTracker *Blink; // rcx
  char *v111; // rbx
  KIRQL v112; // al
  KIRQL v113; // al
  FxVerifierLock *v114; // rcx
  FxVerifierLock *v115; // rcx
  _FX_DRIVER_GLOBALS *v116; // rdx
  _WDF_BUGCHECK_CODES v117; // edx
  _FX_DRIVER_GLOBALS *v118; // rcx
  const void *v119; // rax
  const void *v120; // rsi
  KIRQL v121; // r10
  int v122; // eax
  int v123; // ecx
  int v124; // eax
  __int64 (__fastcall *v125)(unsigned __int64, _IRP *); // rax
  unsigned __int64 v126; // rcx
  const void *v127; // rsi
  const void *v128; // rax
  unsigned __int8 v129; // r8
  unsigned __int8 v130; // r8
  const void *v131; // rdx
  const char *v132; // r10
  const void *v133; // r8
  const void *v134; // rdx
  const _GUID *traceGuid; // [rsp+28h] [rbp-61h]
  char v136; // [rsp+58h] [rbp-31h]
  char *OriginatingBinary; // [rsp+60h] [rbp-29h] BYREF
  __int16 v138; // [rsp+68h] [rbp-21h]
  __int16 v139; // [rsp+6Ah] [rbp-1Fh]
  int v140; // [rsp+6Ch] [rbp-1Dh]
  FxDevice *v141; // [rsp+70h] [rbp-19h] BYREF
  _FX_DRIVER_GLOBALS *v142; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int64 v143; // [rsp+80h] [rbp-9h] BYREF
  FxPkgIo *v144; // [rsp+88h] [rbp-1h]
  FxDeviceBase *v145; // [rsp+90h] [rbp+7h]
  FxRequest *ReservedRequest; // [rsp+98h] [rbp+Fh] BYREF
  void (__fastcall **v147)(unsigned __int64, unsigned __int64); // [rsp+A0h] [rbp+17h]
  _FX_DRIVER_GLOBALS **v148; // [rsp+A8h] [rbp+1Fh] BYREF
  __int16 v149; // [rsp+B0h] [rbp+27h]
  __int16 v150; // [rsp+B2h] [rbp+29h]
  int v151; // [rsp+B4h] [rbp+2Bh]
  void *retaddr; // [rsp+E0h] [rbp+57h]
  unsigned __int8 PreviousIrql; // [rsp+F0h] [rbp+67h] BYREF

  v5 = 0LL;
  v147 = 0LL;
  if ( !Device )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1002uLL);
  }
  flags = (FxDevice *)(~Device & 0xFFFFFFFFFFFFFFF8uLL);
  LOWORD(v11) = 0;
  if ( (Device & 1) != 0 )
  {
    v11 = LOWORD(flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable);
    flags = (FxDevice *)((char *)flags - v11);
  }
  if ( flags->m_Type == 4098 )
  {
    v141 = flags;
  }
  else
  {
    v139 = v11;
    v141 = 0LL;
    v140 = 0;
    v97 = flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable;
    OriginatingBinary = (char *)&v141;
    v138 = 4098;
    if ( v97->QueryInterface(flags, (FxQueryInterfaceParams *)&OriginatingBinary) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v98, v99, v100, traceGuid, (const void *)Device, 0x1002u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Device, 0x1002uLL);
    }
    flags = v141;
  }
  m_Globals = flags->m_Globals;
  if ( m_Globals->FxTrackDriverForMiniDumpLog )
  {
    *(_FX_DRIVER_GLOBALS *volatile *)((char *)&FxLibraryGlobals.DriverTracker.m_DriverUsage->FxDriverGlobals
                                    + FxLibraryGlobals.DriverTracker.m_EntrySize * HIDWORD(KeGetPcr()[1].LockArray)) = m_Globals;
    flags = v141;
  }
  if ( !Queue )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1003uLL);
  }
  LOWORD(v13) = 0;
  v14 = ~Queue & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (Queue & 1) != 0 )
  {
    v13 = *(unsigned __int16 *)v14;
    v14 -= v13;
  }
  if ( *(_WORD *)(v14 + 8) == 4099 )
  {
    v143 = v14;
  }
  else
  {
    v139 = v13;
    v143 = 0LL;
    v140 = 0;
    v101 = *(_QWORD *)v14;
    OriginatingBinary = (char *)&v143;
    v138 = 4099;
    if ( (*(int (__fastcall **)(unsigned __int64, char **))(v101 + 40))(v14, &OriginatingBinary) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(v14 + 16),
        v102,
        v103,
        v104,
        traceGuid,
        (const void *)Queue,
        0x1003u,
        (const void *)v14,
        *(unsigned __int16 *)(v14 + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v14 + 16), WDF_INVALID_HANDLE, Queue, 0x1003uLL);
    }
    v14 = v143;
    flags = v141;
  }
  if ( !Irp )
  {
    FxVerifierNullBugCheck(m_Globals, (ULONG_PTR)retaddr);
  }
  v15 = (unsigned int)Flags;
  v16 = &Irp->Tail.Overlay.64;
  if ( ((unsigned __int8)Flags & 2) != 0 )
  {
    --Irp->CurrentLocation;
    --v16->CurrentStackLocation;
  }
  if ( m_Globals->FxVerifierOn )
  {
    v17 = Vf_VerifyWdfDeviceWdmDispatchIrpToIoQueue(m_Globals, flags, Irp, (FxIoQueue *)v14, v15);
    v18 = v17;
    if ( v17 < 0 )
    {
      Irp->IoStatus.Status = v17;
      Irp->IoStatus.Information = 0LL;
      IofCompleteRequest(Irp, 0);
      return v18;
    }
    v14 = v143;
    flags = v141;
  }
  if ( flags->m_ParentDevice == *(FxDevice **)(v14 + 96) )
  {
    CurrentStackLocation = v16->CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&v16->CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    --Irp->CurrentLocation;
    v20 = --v16->CurrentStackLocation;
    v141 = v141->m_ParentDevice;
    v20->DeviceObject = v141->m_DeviceObject.m_DeviceObject;
    v14 = v143;
    flags = v141;
  }
  if ( (v15 & 1) != 0 )
  {
    v105 = *(_QWORD *)(v14 + 360);
    if ( v105 )
    {
      p_m_InCallerContextCallback = v105 + 24;
    }
    else
    {
      p_m_InCallerContextCallback = (__int64)&flags->m_PkgIo->m_InCallerContextCallback;
    }
    v147 = (void (__fastcall **)(unsigned __int64, unsigned __int64))p_m_InCallerContextCallback;
  }
  m_PkgIo = flags->m_PkgIo;
  v144 = m_PkgIo;
  v136 = 0;
  PreviousIrql = v14 && *(_BYTE *)(v14 + 136);
  if ( KeGetCurrentIrql() <= 1u )
  {
    KeEnterCriticalRegion();
    v136 = 1;
  }
  if ( v14 && (v23 = *(_QWORD *)(v14 + 360)) != 0 )
  {
    p_m_ExecutionLevel = v23 + 32;
  }
  else
  {
    p_m_ExecutionLevel = (__int64)&m_PkgIo->m_DeviceBase[2].m_ExecutionLevel;
  }
  m_DeviceBase = m_PkgIo->m_DeviceBase;
  v26 = 0LL;
  v145 = m_DeviceBase;
  ReservedRequest = 0LL;
  OriginatingBinary = (char *)p_m_ExecutionLevel;
  v27 = *(_QWORD *)&m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized;
  v142 = m_DeviceBase->m_Globals;
  if ( v27 && *(_WORD *)(v27 + 8) == 4354 && *(_BYTE *)(v27 + 1787) )
  {
    v29 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList((PSLIST_HEADER)&m_DeviceBase[2].m_SpinLock);
    if ( v29 )
    {
      goto LABEL_34;
    }
    v28 = (FX_POOL_TRACKER *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))m_DeviceBase[2].m_DeviceBase)(
                               HIDWORD(m_DeviceBase[2].m_ChildEntry.Blink),
                               HIDWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next),
                               LODWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next));
  }
  else
  {
    v28 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(
                               (_NPAGED_LOOKASIDE_LIST *)&m_DeviceBase[2].m_SpinLock,
                               v22);
  }
  v29 = v28;
LABEL_34:
  if ( !v29 )
  {
    goto LABEL_198;
  }
  v30 = v142;
  if ( v142->FxPoolTrackingOn )
  {
    FxPoolInsertNonPagedAllocateTracker(
      &v142->FxPoolFrameworks,
      v29,
      (unsigned __int64)m_DeviceBase[2].m_CallbackLockObjectPtr,
      v142->Tag,
      retaddr);
    v30 = v142;
    p_Flink = &v29[1].Link.Flink;
  }
  else
  {
    p_Flink = &v29->Link.Flink;
  }
  *p_Flink = v29;
  v32 = p_Flink + 2;
  p_Flink[1] = v30;
  if ( p_m_ExecutionLevel )
  {
    v33 = (char *)p_m_ExecutionLevel;
  }
  else
  {
    v33 = (char *)&m_DeviceBase[2].m_ExecutionLevel;
    OriginatingBinary = (char *)&m_DeviceBase[2].m_ExecutionLevel;
  }
  if ( v30->FxVerifierHandle )
  {
    *(_OWORD *)v32 = 0LL;
    *((_OWORD *)v32 + 1) = 0LL;
    *((_OWORD *)v32 + 2) = 0LL;
    *((_DWORD *)v32 + 8) = 1146058822;
    v32 += 6;
  }
  v32[47] = 0LL;
  v32[48] = 0LL;
  v32[49] = 0LL;
  v32[50] = 0LL;
  v32[51] = 0LL;
  v32[46] = v32;
  if ( v33 )
  {
    v34 = *((_QWORD *)v33 + 6);
    if ( v34 )
    {
      v35 = *((_QWORD *)v33 + 5);
      if ( !v35 )
      {
        v35 = *(_QWORD *)(v34 + 16);
      }
      memset(v32 + 52, 0, (v35 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v33 = OriginatingBinary;
    }
    v32[50] = *((_QWORD *)v33 + 6);
  }
  if ( !v32 )
  {
LABEL_198:
    v44 = -1073741670;
    WPP_IFR_SF_D(v145->m_Globals, 2u, 0x10u, 0xAu, WPP_FxRequest_cpp_Traceguids, 0xC000009A);
    goto LABEL_77;
  }
  v32[2] = m_DeviceBase->m_Globals;
  *v32 = FxObject::`vftable';
  *((_DWORD *)v32 + 2) = 24121352;
  v32[7] = 0LL;
  *((_BYTE *)v32 + 48) = 1;
  *((_DWORD *)v32 + 3) = 1;
  *((_DWORD *)v32 + 6) = 0x10000;
  v32[8] = 0LL;
  v32[5] = v32 + 4;
  v32[4] = v32 + 4;
  v32[10] = v32 + 9;
  v32[9] = v32 + 9;
  v36 = v32[2];
  v32[11] = 0LL;
  v32[12] = 0LL;
  if ( *(_BYTE *)(v36 + 324) )
  {
    FxObject::Vf_VerifyConstruct((FxObject *)v32, v30, 0);
  }
  *v32 = FxNonPagedObject::`vftable';
  v32[14] = 0LL;
  *((_BYTE *)v32 + 104) = 1;
  if ( *((char *)v32 + 24) < 0 )
  {
    v116 = (_FX_DRIVER_GLOBALS *)v32[2];
    if ( v116->FxVerifierLock )
    {
      OriginatingBinary = 0LL;
      FxVerifierLock::CreateAndInitialize((FxVerifierLock **)&OriginatingBinary, v116, (FxObject *)v32);
      *(v32 - 5) = OriginatingBinary;
    }
  }
  v32[19] = Irp;
  v32[23] = 0LL;
  v32[24] = 0LL;
  *((_DWORD *)v32 + 53) = 0;
  *((_BYTE *)v32 + 238) = 1;
  v32[20] = 0LL;
  v32[25] = 0LL;
  *((_BYTE *)v32 + 236) = 0;
  v32[21] = 0LL;
  v32[22] = 0LL;
  v32[16] = v32 + 15;
  v32[15] = v32 + 15;
  v32[18] = 0LL;
  v32[27] = 216LL;
  v32[28] = 0LL;
  *((_DWORD *)v32 + 52) = 0;
  v32[30] = 0LL;
  *((_DWORD *)v32 + 58) = 232;
  *((_BYTE *)v32 + 237) = 0;
  v32[32] = FxRequestSystemBuffer::`vftable';
  v32[33] = 0LL;
  v32[34] = FxRequestOutputBuffer::`vftable';
  v32[35] = 0LL;
  v32[31] = 0LL;
  *((_BYTE *)v32 + 353) = 0;
  v32[37] = v32 + 36;
  v32[36] = v32 + 36;
  v32[39] = v32 + 38;
  v32[38] = v32 + 38;
  v32[41] = v32 + 40;
  v32[40] = v32 + 40;
  *v32 = FxRequestFromLookaside::`vftable';
  *((_BYTE *)v32 + 352) = 0;
  *((_WORD *)v32 + 177) = 0;
  v32[42] = 0LL;
  v32[43] = 0LL;
  v32[12] = m_DeviceBase->m_DeviceBase;
  v37 = v32[19];
  m_Refcnt = (unsigned int)m_DeviceBase[1].m_Refcnt;
  v39 = *(unsigned __int8 **)(v37 + 184);
  v40 = *v39;
  if ( (_DWORD)v40 != 15 )
  {
    if ( (_DWORD)v40 == 3 || (_DWORD)v40 == 4 )
    {
      m_Refcnt = (unsigned int)(m_Refcnt - 1);
      if ( (_DWORD)m_Refcnt )
      {
        if ( (_DWORD)m_Refcnt != 1 )
        {
          goto LABEL_60;
        }
        v90 = *(_QWORD *)(v37 + 24);
      }
      else
      {
        if ( *(_BYTE *)(v37 + 64) )
        {
          goto LABEL_60;
        }
        v90 = *(_QWORD *)(v37 + 112);
      }
      v32[33] = v90;
      goto LABEL_56;
    }
    if ( (_DWORD)v40 != 14 )
    {
      goto LABEL_60;
    }
  }
  v41 = *((_DWORD *)v39 + 6) & 3;
  if ( v41 == 3 )
  {
    if ( (_BYTE)v40 != 15 && *(_BYTE *)(v37 + 64) )
    {
      goto LABEL_60;
    }
    v32[33] = *((_QWORD *)v39 + 4);
    v42 = *(_QWORD *)(v37 + 112);
  }
  else
  {
    if ( v41 )
    {
      if ( (unsigned int)(v41 - 1) <= 1 )
      {
        v32[33] = *(_QWORD *)(v37 + 24);
      }
      goto LABEL_56;
    }
    v32[33] = *(_QWORD *)(v37 + 24);
    v42 = *(_QWORD *)(v37 + 24);
  }
  v32[35] = v42;
LABEL_56:
  if ( v32[33] )
  {
    *((_BYTE *)v32 + 235) |= 1u;
  }
  if ( v32[35] )
  {
    *((_BYTE *)v32 + 235) |= 2u;
  }
LABEL_60:
  v43 = *((_WORD *)v32 + 5);
  if ( m_DeviceBase->m_Globals->FxRequestParentOptimizationOn )
  {
    v142 = 0LL;
    v60 = 0LL;
    if ( v43 )
    {
      if ( p_m_ExecutionLevel )
      {
        if ( *(_DWORD *)(p_m_ExecutionLevel + 24) == 2 )
        {
          v112 = KeAcquireSpinLockRaiseToDpc(v32 + 7);
          *((_WORD *)v32 + 12) |= 0x11u;
          KeReleaseSpinLock(v32 + 7, v112);
          v60 = (FxObject *)v142;
        }
        v61 = *(char **)(p_m_ExecutionLevel + 32);
        OriginatingBinary = v61;
        if ( v61 )
        {
          LOWORD(v62) = 0;
          v60 = (FxObject *)(~(unsigned __int64)v61 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( ((unsigned __int8)v61 & 1) != 0 )
          {
            v62 = LOWORD(v60->__vftable);
            v60 = (FxObject *)((char *)v60 - v62);
          }
          if ( v60->m_Type == 4096 )
          {
            v142 = (_FX_DRIVER_GLOBALS *)v60;
          }
          else
          {
            v149 = 4096;
            v148 = &v142;
            v150 = v62;
            v151 = 0;
            if ( ((int (__fastcall *)(FxObject *, _FX_DRIVER_GLOBALS ***, __int64, __int64))v60->QueryInterface)(
                   v60,
                   &v148,
                   v40,
                   m_Refcnt) < 0 )
            {
              v111 = OriginatingBinary;
              WPP_IFR_SF_qDqD(v60->m_Globals, v107, v40, v108, traceGuid, OriginatingBinary, 0x1000u, v60, v60->m_Type);
              FxVerifierBugCheckWorker(v60->m_Globals, WDF_INVALID_HANDLE, (ULONG_PTR)v111, 0x1000uLL);
            }
            v60 = (FxObject *)v142;
          }
        }
      }
      if ( v60 )
      {
        v44 = FxObject::AssignParentObject((FxObject *)v32, v60);
        if ( v44 < 0 )
        {
          goto LABEL_75;
        }
      }
      if ( p_m_ExecutionLevel )
      {
        v63 = *((unsigned __int16 *)v32 + 5);
        if ( (_WORD)v63 )
        {
          v64 = (char *)v32 + v63;
        }
        else
        {
          v64 = 0LL;
        }
        v65 = *(_QWORD *)(p_m_ExecutionLevel + 16);
        if ( v65 )
        {
          *((_QWORD *)v64 + 3) = v65;
        }
        v66 = *(_QWORD *)(p_m_ExecutionLevel + 8);
        if ( v66 )
        {
          *((_QWORD *)v64 + 2) = v66;
          *((_WORD *)v32 + 12) |= 0x400u;
        }
      }
      *((_WORD *)v32 + 12) |= 8u;
      v67 = *(_QWORD *)(v32[2] + 336LL);
      if ( !v67 || *(_DWORD *)v67 )
      {
        goto LABEL_74;
      }
      if ( *((_WORD *)v32 + 4) == 4098 )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v67 + 20)) >= 2 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v67 + 12), *(_DWORD *)(v67 + 8));
        }
      }
      else if ( *((_WORD *)v32 + 4) == 4104 && *((_BYTE *)v32 + 213) != 2 )
      {
        goto LABEL_74;
      }
      *((_WORD *)v32 + 12) |= 0x40u;
      _a1 = _InterlockedIncrement((volatile signed __int32 *)(v67 + 16));
      if ( _a1 < *(_DWORD *)(v67 + 12)
        || KeGetCurrentIrql()
        || _InterlockedCompareExchange((volatile signed __int32 *)v67, 1, 0) )
      {
        goto LABEL_74;
      }
      WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v32[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, _a1);
      if ( *(_BYTE *)(v67 + 4) )
      {
        DbgBreakPoint();
      }
      v70 = (_FX_DRIVER_GLOBALS *)v32[2];
      OriginatingBinary = v70->Public.DriverName;
      FxLiveDump(v70, v69, (__int64)v70->Public.DriverName, _a1);
      if ( _a1 < *(_DWORD *)(v67 + 12) )
      {
        goto LABEL_74;
      }
      goto LABEL_126;
    }
    v44 = -1073741816;
  }
  else
  {
    if ( v43 )
    {
      if ( p_m_ExecutionLevel && *(_DWORD *)(p_m_ExecutionLevel + 24) == 2 )
      {
        v113 = KeAcquireSpinLockRaiseToDpc(v32 + 7);
        *((_WORD *)v32 + 12) |= 0x11u;
        KeReleaseSpinLock(v32 + 7, v113);
      }
      v44 = FxObject::AssignParentObject((FxObject *)v32, m_DeviceBase);
      if ( v44 < 0 )
      {
        goto LABEL_75;
      }
      if ( p_m_ExecutionLevel )
      {
        v45 = *((unsigned __int16 *)v32 + 5);
        if ( (_WORD)v45 )
        {
          v46 = (char *)v32 + v45;
        }
        else
        {
          v46 = 0LL;
        }
        v47 = *(_QWORD *)(p_m_ExecutionLevel + 16);
        if ( v47 )
        {
          *((_QWORD *)v46 + 3) = v47;
        }
        v48 = *(_QWORD *)(p_m_ExecutionLevel + 8);
        if ( v48 )
        {
          *((_QWORD *)v46 + 2) = v48;
          *((_WORD *)v32 + 12) |= 0x400u;
        }
      }
      *((_WORD *)v32 + 12) |= 8u;
      v49 = *(_QWORD *)(v32[2] + 336LL);
      if ( !v49 || *(_DWORD *)v49 )
      {
        goto LABEL_74;
      }
      if ( *((_WORD *)v32 + 4) == 4098 )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v49 + 20)) >= 2 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v49 + 12), *(_DWORD *)(v49 + 8));
        }
      }
      else if ( *((_WORD *)v32 + 4) == 4104 && *((_BYTE *)v32 + 213) != 2 )
      {
        goto LABEL_74;
      }
      *((_WORD *)v32 + 12) |= 0x40u;
      _a1 = _InterlockedIncrement((volatile signed __int32 *)(v49 + 16));
      if ( _a1 < *(_DWORD *)(v49 + 12)
        || KeGetCurrentIrql()
        || _InterlockedCompareExchange((volatile signed __int32 *)v49, 1, 0) )
      {
        goto LABEL_74;
      }
      WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v32[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, _a1);
      if ( *(_BYTE *)(v49 + 4) )
      {
        DbgBreakPoint();
      }
      v118 = (_FX_DRIVER_GLOBALS *)v32[2];
      OriginatingBinary = v118->Public.DriverName;
      FxLiveDump(v118, v117, (__int64)v118->Public.DriverName, _a1);
      if ( _a1 < *(_DWORD *)(v49 + 12) )
      {
        goto LABEL_74;
      }
LABEL_126:
      MicrosoftTelemetryAssertTriggeredArgsKM(OriginatingBinary, _a1, 0);
LABEL_74:
      v44 = 0;
      goto LABEL_75;
    }
    v44 = -1073741816;
  }
LABEL_75:
  if ( v44 < 0 )
  {
    WPP_IFR_SF_D(v145->m_Globals, 2u, 0x10u, 0xBu, WPP_FxRequest_cpp_Traceguids, v44);
    FxObject::DeleteFromFailedCreate((FxObject *)v32);
  }
  else
  {
    v26 = (FxRequest *)v32;
    ReservedRequest = (FxRequest *)v32;
  }
LABEL_77:
  v50 = PreviousIrql;
  v51 = v144;
  if ( PreviousIrql )
  {
    if ( v44 < 0 )
    {
      goto LABEL_92;
    }
    if ( (v144->m_Globals->FxEnhancedVerifierOptions & 0xF0000) == 0 )
    {
      goto LABEL_136;
    }
    v44 = FxPkgIo::VerifierFreeRequestToTestForwardProgess(v144, v26);
    v50 = PreviousIrql;
  }
  if ( v44 >= 0 )
  {
    if ( !v50 )
    {
      goto LABEL_80;
    }
LABEL_136:
    if ( !*(_QWORD *)(*(_QWORD *)(v14 + 128) + 16LL) )
    {
      goto LABEL_80;
    }
    v26->m_Presented = 1;
    v75 = (unsigned __int64)v26 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v26->m_ObjectSize )
    {
      v75 = 0LL;
    }
    v76 = *(_WORD *)(v14 + 10) ? v14 ^ 0xFFFFFFFFFFFFFFF8uLL : 0LL;
    if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)(v14 + 128) + 16LL))(v76, v75) >= 0 )
    {
      goto LABEL_80;
    }
    m_RequestContext = v26->m_RequestContext;
    if ( m_RequestContext )
    {
      m_RequestContext->ReleaseAndRestore(m_RequestContext, v26);
    }
    if ( !v26->m_Presented )
    {
      FxObject::ClearEvtCallbacks(v26);
    }
    v26->DeleteObject(v26);
    v78 = *(_QWORD *)(v14 + 128);
    v26 = 0LL;
    v79 = *(_FX_DRIVER_GLOBALS **)(v14 + 16);
    v80 = *(_DWORD *)(v78 + 32);
    if ( v80 == 1 )
    {
      goto LABEL_147;
    }
    v123 = v80 - 2;
    if ( v123 )
    {
      if ( v123 == 1 )
      {
        if ( (Irp->Flags & 2) == 0 || Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 13 )
        {
          v124 = 1;
        }
        else
        {
          v124 = 2;
        }
        goto LABEL_239;
      }
    }
    else
    {
      v125 = *(__int64 (__fastcall **)(unsigned __int64, _IRP *))(v78 + 24);
      if ( v125 )
      {
        if ( *(_WORD *)(v14 + 10) )
        {
          v126 = v14 ^ 0xFFFFFFFFFFFFFFF8uLL;
        }
        else
        {
          v126 = 0LL;
        }
        v124 = v125(v126, Irp);
        if ( (unsigned int)(v124 - 1) > 1 )
        {
          if ( *(_WORD *)(v14 + 10) )
          {
            v127 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v127 = 0LL;
          }
          v44 = -1073741823;
          WPP_IFR_SF_qdd(v79, 2u, 0xDu, 0xAu, WPP_FxIoQueueKm_cpp_Traceguids, v127, v124, -1073741823);
          FxVerifierDbgBreakPoint(v79);
          goto LABEL_94;
        }
LABEL_239:
        if ( v124 == 1 )
        {
          if ( *(_WORD *)(v14 + 10) )
          {
            v120 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v120 = 0LL;
          }
          v44 = -1073741823;
          WPP_IFR_SF_qqd(v79, 2u, 0xDu, 0xBu, WPP_FxIoQueueKm_cpp_Traceguids, v120, Irp, 0xC0000001);
          goto LABEL_94;
        }
      }
    }
LABEL_147:
    v81 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v14 + 128) + 96LL));
    v82 = (__int64 **)(*(_QWORD *)(v14 + 128) + 40LL);
    PreviousIrql = v81;
    v83 = *v82;
    if ( *v82 != (__int64 *)v82 )
    {
      if ( (__int64 **)v83[1] != v82
        || (v84 = (__int64 *)*v83, *(__int64 **)(*v83 + 8) != v83)
        || (*v82 = v84,
            v26 = (FxRequest *)(v83 - 40),
            v84[1] = (__int64)v82,
            v85 = v83,
            v86 = *(_QWORD *)(v14 + 128) + 56LL,
            v87 = *(__int64 ***)(*(_QWORD *)(v14 + 128) + 64LL),
            *v87 != (__int64 *)v86) )
      {
        __fastfail(3u);
      }
      *v85 = v86;
      v85[1] = (__int64)v87;
      *v87 = v85;
      *(_QWORD *)(v86 + 8) = v85;
      v26->m_Irp.m_Irp = Irp;
      FxRequest::AssignMemoryBuffers(v26, *(_WDF_DEVICE_IO_TYPE *)(*(_QWORD *)(v14 + 96) + 212LL));
      if ( v79->FxVerifierOn )
      {
        FxRequestBase::SetVerifierFlags(v88, 1024, v89);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v14 + 128) + 96LL), PreviousIrql);
LABEL_246:
      v51 = v144;
      goto LABEL_80;
    }
    v44 = FxIoQueue::QueueForwardProgressIrpLocked((FxIoQueue *)v14, Irp);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v14 + 128) + 96LL), v121);
    if ( v44 == 259 )
    {
      goto LABEL_95;
    }
    if ( v44 >= 0 )
    {
      goto LABEL_246;
    }
LABEL_94:
    Irp->IoStatus.Status = v44;
    Irp->IoStatus.Information = 0LL;
    IofCompleteRequest(Irp, 0);
    goto LABEL_95;
  }
LABEL_92:
  if ( v51->m_Filter && !v14 )
  {
    goto LABEL_94;
  }
  if ( !v50 )
  {
    WPP_IFR_SF_D(v51->m_Globals, 2u, 0xDu, 0x10u, WPP_FxPkgIo_cpp_Traceguids, v44);
    goto LABEL_94;
  }
  v122 = FxIoQueue::GetReservedRequest((FxIoQueue *)v14, Irp, &ReservedRequest);
  v44 = v122;
  if ( v122 == 259 )
  {
    goto LABEL_95;
  }
  if ( v122 < 0 )
  {
    goto LABEL_94;
  }
  v26 = ReservedRequest;
LABEL_80:
  v52 = v147;
  if ( v147 && *v147 && !v26->m_Reserved )
  {
    v26->m_InternalContext = (void *)v14;
    v91 = v51->m_Globals;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( v91->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(v26, 33, v40);
    }
    if ( v26->m_Completed )
    {
      if ( v26->m_ObjectSize )
      {
        v119 = (const void *)((unsigned __int64)v26 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v119 = 0LL;
      }
      WPP_IFR_SF_q(v26->m_Globals, 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, v119);
      FxVerifierDbgBreakPoint(v26->m_Globals);
    }
    else
    {
      m_CompletionState = v26->m_CompletionState;
      v26->m_CompletionState = -126;
      if ( !m_CompletionState )
      {
        v109 = _InterlockedIncrement(&v26->m_Refcnt);
        if ( SLOBYTE(v26->m_ObjectFlags) < 0 )
        {
          Blink = (FxTagTracker *)v26[-1].m_OwnerListEntry2.Blink;
          if ( Blink )
          {
            FxTagTracker::UpdateTagHistory(
              Blink,
              (void *)0x74617453,
              1820,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v109);
          }
        }
      }
    }
    v26->Release(v26, (void *)1952543827, 1741, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
    v26->m_Presented = 1;
    v93 = v51->m_DeviceBase;
    v94 = 0LL;
    if ( v26->m_ObjectSize )
    {
      v94 = (unsigned __int64)v26 ^ 0xFFFFFFFFFFFFFFF8uLL;
    }
    m_ObjectSize = v93->m_ObjectSize;
    if ( *v52 )
    {
      v96 = (unsigned __int64)v93 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !m_ObjectSize )
      {
        v96 = 0LL;
      }
      (*v52)(v96, v94);
    }
    goto LABEL_174;
  }
  v53 = *(_BYTE *)(v14 + 24);
  OriginatingBinary = (char *)v26;
  PreviousIrql = 0;
  if ( v53 < 0 && (v114 = *(FxVerifierLock **)(v14 - 40)) != 0LL )
  {
    FxVerifierLock::Lock(v114, &PreviousIrql, v40);
    v54 = PreviousIrql;
  }
  else
  {
    v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 112));
  }
  if ( v26->m_Reserved )
  {
    FxObject::AddRef(v26, (void *)0x50647746, 2311, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  }
  v57 = *(_DWORD *)(v14 + 188);
  v58 = *(_FX_DRIVER_GLOBALS **)(v14 + 16);
  if ( (v57 & 1) == 0 )
  {
    v44 = -1073741436;
    if ( v58->FxVerboseOn )
    {
      if ( v26->m_ObjectSize )
      {
        v131 = (const void *)((unsigned __int64)v26 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v131 = 0LL;
      }
      v132 = "power stopping (Drain) in progress,";
      if ( (v57 & 0x10000) == 0 )
      {
        v132 = id;
      }
      if ( *(_WORD *)(v14 + 10) )
      {
        v133 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v133 = 0LL;
      }
      WPP_IFR_SF_qLsqd(v58, 5u, (unsigned int)v133, 0x29u, traceGuid, v133, v57, v132, v131, -1073741436);
    }
    if ( *(char *)(v14 + 24) < 0 && (v115 = *(FxVerifierLock **)(v14 - 40)) != 0LL )
    {
      FxVerifierLock::Unlock(v115, v54, v55);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 112), v54);
    }
    v26->m_Irp.m_Irp->IoStatus.Information = 0LL;
    v72 = v26->m_DeviceBase;
    v73 = v26->m_Globals;
    if ( v73->FxVerboseOn )
    {
      v134 = (const void *)((unsigned __int64)v26 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v26->m_ObjectSize )
      {
        v134 = 0LL;
      }
      WPP_IFR_SF_qiid(
        v73,
        5u,
        0x10u,
        0xBu,
        WPP_FxRequest_hpp_Traceguids,
        v134,
        v26->m_Irp.m_Irp,
        v26->m_Irp.m_Irp->IoStatus.Information,
        -1073741436);
    }
    if ( v72 )
    {
      m_Globals_high = HIBYTE(v72[1].m_Globals);
    }
    else
    {
      m_Globals_high = 0;
    }
    v26->m_PriorityBoost = m_Globals_high;
    FxRequest::CompleteInternal(v26, 0xC0000184, v71);
    v26->Release(v26, (void *)1886220099, 2338, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    goto LABEL_95;
  }
  if ( v58->FxVerboseOn )
  {
    if ( *(_WORD *)(v14 + 10) )
    {
      v128 = (const void *)(v14 ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v128 = 0LL;
    }
    if ( v26->m_ObjectSize )
    {
      v5 = (const void *)((unsigned __int64)v26 ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    WPP_IFR_SF_qq(v58, 5u, 0xDu, 0x2Au, WPP_FxIoQueue_cpp_Traceguids, v5, v128);
  }
  if ( v26->m_Globals->FxVerifierIO )
  {
    PreviousIrql = 0;
    FxNonPagedObject::Lock(v26, &PreviousIrql, v55);
    FxRequest::VerifyRequestIsNotCompleted(v26, v26->m_Globals);
    FxNonPagedObject::Unlock(v26, PreviousIrql, v129);
  }
  v26->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( v26->m_Reserved && *(_DWORD *)(v14 + 368) )
  {
    FxIoQueue::InsertNewRequestLocked((FxIoQueue *)v14, (FxRequest **)&OriginatingBinary, v54);
    FxNonPagedObject::Unlock((FxNonPagedObject *)v14, v54, v130);
LABEL_174:
    v44 = 259;
    goto LABEL_95;
  }
  FxIoQueue::DispatchEvents((FxIoQueue *)v14, v54, v26, v56);
  v44 = 259;
LABEL_95:
  if ( v136 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v44;
}
