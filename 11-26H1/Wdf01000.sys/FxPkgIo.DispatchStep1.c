/*
 * XREFs of ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 * Callers:
 *     ?Dispatch@FxPkgIo@@UEAAJPEAU_IRP@@@Z
 *     imp_WdfDeviceWdmDispatchIrp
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
 *     ?Vf_VerifyDispatchContext@FxPkgIo@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     FxLiveDump
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qcDqd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

NTSTATUS __fastcall FxPkgIo::DispatchStep1(FxPkgIo *this, _IRP *Irp, _LIST_ENTRY *DispatchContext)
{
  _LIST_ENTRY *p_m_DynamicDispatchInfoListHead; // r14
  const void *v4; // rsi
  _LIST_ENTRY *v5; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  FxIoInCallerContext *p_m_InCallerContextCallback; // r9
  __int64 MajorFunction; // rdx
  FxIoQueue *v11; // r14
  FxCxDeviceInfo *m_CxDeviceInfo; // rax
  FxIoInCallerContext *p_IoInCallerContextCallback; // rcx
  unsigned __int64 v14; // rdx
  FxCxDeviceInfo *v15; // r15
  char *p_RequestAttributes; // r15
  FxDeviceBase *m_DeviceBase; // rdi
  FxRequest *v18; // r12
  __int64 v19; // rcx
  FX_POOL_TRACKER *v20; // rax
  FX_POOL_TRACKER *v21; // rbx
  _FX_DRIVER_GLOBALS *v22; // rdx
  _QWORD *p_Flink; // rdi
  _QWORD *v24; // rbx
  FxObject *v25; // rdi
  char *p_m_ParentObject; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  PIRP v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r9
  unsigned __int8 *v33; // rcx
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // rax
  __int16 v37; // cx
  int v38; // edi
  __int64 v39; // rax
  char *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdi
  char v44; // al
  PIRP v45; // rbx
  FxIoInCallerContext *v46; // rdi
  char m_ObjectFlags; // al
  KIRQL v48; // bl
  unsigned __int8 v49; // r8
  unsigned __int16 v50; // r9
  unsigned int m_QueueState; // eax
  _FX_DRIVER_GLOBALS *v52; // rcx
  PIRP v53; // rcx
  FxObject *flags; // rdi
  char *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  char *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rdi
  signed int _a1; // r15d
  _WDF_BUGCHECK_CODES v64; // edx
  _FX_DRIVER_GLOBALS *v65; // rcx
  _IO_STACK_LOCATION *v66; // r8
  int v67; // edx
  _FX_DRIVER_GLOBALS *v68; // rdx
  int v69; // r12d
  _LIST_ENTRY *v70; // r10
  _LIST_ENTRY *v71; // r8
  _IO_STACK_LOCATION *v72; // rdx
  FxDeviceBase *v73; // rcx
  __int64 LowPart; // r9
  unsigned __int16 v75; // ax
  unsigned __int64 v76; // rcx
  bool v77; // zf
  _LIST_ENTRY *v78; // rax
  __int64 MinorFunction; // r8
  __int64 v80; // rdx
  unsigned __int8 v81; // r8
  FxDeviceBase *v82; // rbx
  _FX_DRIVER_GLOBALS *v83; // rcx
  char m_Globals_high; // al
  unsigned __int64 v85; // rdx
  unsigned __int64 v86; // rcx
  FxRequestContext *m_RequestContext; // rcx
  _FXIO_FORWARD_PROGRESS_CONTEXT *m_FwdProgContext; // rdx
  _FX_DRIVER_GLOBALS *v89; // r15
  _WDF_IO_FORWARD_PROGRESS_RESERVED_POLICY m_Policy; // ecx
  KIRQL v91; // al
  _LIST_ENTRY *p_m_ReservedRequestList; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v94; // rdx
  __int64 *v95; // rcx
  __int64 p_m_ReservedRequestInUseList; // rax
  _LIST_ENTRY *Blink; // r8
  FxRequestBase *v98; // rcx
  unsigned __int8 v99; // r8
  __int64 v100; // rax
  _FX_DRIVER_GLOBALS *v101; // rcx
  unsigned __int8 m_CompletionState; // al
  FxDeviceBase *v103; // rcx
  unsigned __int64 v104; // rdx
  unsigned __int16 m_ObjectSize; // r8
  unsigned __int64 v106; // rcx
  unsigned __int8 v107; // dl
  unsigned __int16 v108; // r9
  unsigned int v109; // edx
  FxTagTracker *v110; // rcx
  char *v111; // rbx
  KIRQL v112; // al
  KIRQL v113; // al
  FxVerifierLock *v114; // rcx
  FxVerifierLock *v115; // rcx
  FxDeviceBase *v116; // rcx
  unsigned __int16 v117; // ax
  const void *v118; // rcx
  _FX_DRIVER_GLOBALS *v119; // rdx
  signed int v120; // r15d
  _WDF_BUGCHECK_CODES v121; // edx
  _FX_DRIVER_GLOBALS *v122; // rcx
  const void *v123; // rax
  const void *v124; // r14
  KIRQL v125; // r10
  FxDeviceBase *v126; // rcx
  unsigned __int16 v127; // ax
  const void *v128; // rcx
  int v129; // eax
  __int32 v130; // ecx
  int v131; // eax
  _WDF_IO_FORWARD_PROGRESS_ACTION (__fastcall *Method)(WDFQUEUE__ *, _IRP *); // rax
  unsigned __int64 v133; // rcx
  const void *v134; // r14
  const void *v135; // rax
  unsigned __int8 v136; // r8
  unsigned __int8 v137; // r8
  const void *v138; // rdx
  const char *v139; // r10
  const void *v140; // r8
  const void *v141; // rdx
  const _GUID *traceGuid; // [rsp+20h] [rbp-49h]
  _FX_DRIVER_GLOBALS *m_Globals; // [rsp+50h] [rbp-19h] BYREF
  FxRequest *ReservedRequest; // [rsp+58h] [rbp-11h] BYREF
  char *OriginatingBinary; // [rsp+60h] [rbp-9h] BYREF
  FxIoInCallerContext *v146; // [rsp+68h] [rbp-1h]
  _FX_DRIVER_GLOBALS **p_m_Globals; // [rsp+70h] [rbp+7h] BYREF
  __int16 v148; // [rsp+78h] [rbp+Fh]
  __int16 v149; // [rsp+7Ah] [rbp+11h]
  int v150; // [rsp+7Ch] [rbp+13h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  FxRequest *Request; // [rsp+D0h] [rbp+67h] BYREF
  PIRP v153; // [rsp+D8h] [rbp+6Fh] BYREF
  char v154; // [rsp+E0h] [rbp+77h]
  FxObject *ParentObject; // [rsp+E8h] [rbp+7Fh]

  v153 = Irp;
  p_m_DynamicDispatchInfoListHead = &this->m_DynamicDispatchInfoListHead;
  v4 = 0LL;
  v5 = DispatchContext;
  if ( DispatchContext == &this->m_DynamicDispatchInfoListHead )
  {
LABEL_2:
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    p_m_InCallerContextCallback = &this->m_InCallerContextCallback;
    v146 = &this->m_InCallerContextCallback;
    MajorFunction = CurrentStackLocation->MajorFunction;
    v11 = this->m_DispatchTable[MajorFunction];
    if ( v11 )
    {
      m_CxDeviceInfo = v11->m_CxDeviceInfo;
      p_IoInCallerContextCallback = &m_CxDeviceInfo->IoInCallerContextCallback;
      if ( !m_CxDeviceInfo )
      {
        p_IoInCallerContextCallback = &this->m_InCallerContextCallback;
      }
      p_m_InCallerContextCallback = p_IoInCallerContextCallback;
      v146 = p_IoInCallerContextCallback;
LABEL_6:
      if ( !this->m_Filter
        || p_m_InCallerContextCallback->m_Method
        || v11 != this->m_DefaultQueue
        || v11->m_Type == WdfIoQueueDispatchManual
        || v11->m_IoDefault.Method )
      {
        goto LABEL_7;
      }
      if ( (_DWORD)MajorFunction == 15 )
      {
        if ( v11->m_IoInternalDeviceControl.Method )
        {
          goto LABEL_7;
        }
      }
      else if ( (_BYTE)MajorFunction )
      {
        if ( (_DWORD)MajorFunction == 3 )
        {
          if ( v11->m_IoRead.Method )
          {
            goto LABEL_7;
          }
        }
        else
        {
          if ( (_DWORD)MajorFunction != 4 )
          {
            if ( (_DWORD)MajorFunction != 14 || !v11->m_IoDeviceControl.Method )
            {
              goto $Forward_0;
            }
LABEL_7:
            v154 = 0;
            LOBYTE(Request) = v11 && v11->m_SupportForwardProgress;
            if ( KeGetCurrentIrql() <= 1u )
            {
              KeEnterCriticalRegion();
              v154 = 1;
            }
            if ( v11 && (v15 = v11->m_CxDeviceInfo) != 0LL )
            {
              p_RequestAttributes = (char *)&v15->RequestAttributes;
            }
            else
            {
              p_RequestAttributes = (char *)&this->m_DeviceBase[2].m_ExecutionLevel;
            }
            m_DeviceBase = this->m_DeviceBase;
            v18 = 0LL;
            ParentObject = m_DeviceBase;
            ReservedRequest = 0LL;
            OriginatingBinary = p_RequestAttributes;
            v19 = *(_QWORD *)&m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized;
            m_Globals = m_DeviceBase->m_Globals;
            if ( v19 && *(_WORD *)(v19 + 8) == 4354 && *(_BYTE *)(v19 + 1787) )
            {
              v21 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList((PSLIST_HEADER)&m_DeviceBase[2].m_SpinLock);
              if ( v21 )
              {
                goto LABEL_19;
              }
              v20 = (FX_POOL_TRACKER *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))m_DeviceBase[2].m_DeviceBase)(
                                         HIDWORD(m_DeviceBase[2].m_ChildEntry.Blink),
                                         HIDWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next),
                                         LODWORD(m_DeviceBase[2].m_DisposeSingleEntry.Next));
            }
            else
            {
              v20 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(
                                         (_NPAGED_LOOKASIDE_LIST *)&m_DeviceBase[2].m_SpinLock,
                                         v14);
            }
            v21 = v20;
LABEL_19:
            if ( !v21 )
            {
              goto LABEL_208;
            }
            v22 = m_Globals;
            if ( m_Globals->FxPoolTrackingOn )
            {
              p_Flink = &v21[1].Link.Flink;
              FxPoolInsertNonPagedAllocateTracker(
                &m_Globals->FxPoolFrameworks,
                v21,
                ParentObject[5].m_SpinLock.m_Lock,
                m_Globals->Tag,
                retaddr);
              v22 = m_Globals;
            }
            else
            {
              p_Flink = &v21->Link.Flink;
            }
            *p_Flink = v21;
            v24 = p_Flink + 2;
            p_Flink[1] = v22;
            v25 = ParentObject;
            if ( p_RequestAttributes )
            {
              p_m_ParentObject = p_RequestAttributes;
            }
            else
            {
              p_m_ParentObject = (char *)&ParentObject[5].m_ParentObject;
              OriginatingBinary = (char *)&ParentObject[5].m_ParentObject;
            }
            if ( v22->FxVerifierHandle )
            {
              *(_OWORD *)v24 = 0LL;
              *((_OWORD *)v24 + 1) = 0LL;
              *((_OWORD *)v24 + 2) = 0LL;
              *((_DWORD *)v24 + 8) = 1146058822;
              v24 += 6;
            }
            v24[47] = 0LL;
            v24[48] = 0LL;
            v24[49] = 0LL;
            v24[50] = 0LL;
            v24[51] = 0LL;
            v24[46] = v24;
            if ( p_m_ParentObject )
            {
              v27 = *((_QWORD *)p_m_ParentObject + 6);
              if ( v27 )
              {
                v28 = *((_QWORD *)p_m_ParentObject + 5);
                if ( !v28 )
                {
                  v28 = *(_QWORD *)(v27 + 16);
                }
                memset(v24 + 52, 0, (v28 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
                p_m_ParentObject = OriginatingBinary;
              }
              v24[50] = *((_QWORD *)p_m_ParentObject + 6);
            }
            if ( !v24 )
            {
LABEL_208:
              v38 = -1073741670;
              WPP_IFR_SF_D(ParentObject->m_Globals, 2u, 0x10u, 0xAu, WPP_FxRequest_cpp_Traceguids, 0xC000009A);
              goto LABEL_62;
            }
            v24[2] = v25->m_Globals;
            *v24 = FxObject::`vftable';
            *((_DWORD *)v24 + 2) = 24121352;
            v24[7] = 0LL;
            *((_BYTE *)v24 + 48) = 1;
            *((_DWORD *)v24 + 3) = 1;
            *((_DWORD *)v24 + 6) = 0x10000;
            v24[8] = 0LL;
            v24[5] = v24 + 4;
            v24[4] = v24 + 4;
            v24[10] = v24 + 9;
            v24[9] = v24 + 9;
            v29 = v24[2];
            v24[11] = 0LL;
            v24[12] = 0LL;
            if ( *(_BYTE *)(v29 + 324) )
            {
              FxObject::Vf_VerifyConstruct((FxObject *)v24, v22, 0);
            }
            *v24 = FxNonPagedObject::`vftable';
            v24[14] = 0LL;
            *((_BYTE *)v24 + 104) = 1;
            if ( *((char *)v24 + 24) < 0 )
            {
              v119 = (_FX_DRIVER_GLOBALS *)v24[2];
              if ( v119->FxVerifierLock )
              {
                OriginatingBinary = 0LL;
                FxVerifierLock::CreateAndInitialize((FxVerifierLock **)&OriginatingBinary, v119, (FxObject *)v24);
                *(v24 - 5) = OriginatingBinary;
              }
            }
            v30 = v153;
            v24[19] = v153;
            v24[23] = 0LL;
            v24[24] = 0LL;
            *((_BYTE *)v24 + 214) = v30 == 0LL;
            *((_WORD *)v24 + 106) = 0;
            *((_BYTE *)v24 + 238) = 1;
            v24[20] = 0LL;
            v24[25] = 0LL;
            *((_BYTE *)v24 + 215) = 0;
            *((_BYTE *)v24 + 236) = 0;
            v24[21] = 0LL;
            v24[22] = 0LL;
            v24[16] = v24 + 15;
            v24[15] = v24 + 15;
            v24[18] = 0LL;
            v24[27] = 216LL;
            v24[28] = 0LL;
            *((_DWORD *)v24 + 52) = 0;
            v24[30] = 0LL;
            *((_DWORD *)v24 + 58) = 232;
            *((_BYTE *)v24 + 237) = 0;
            v24[32] = FxRequestSystemBuffer::`vftable';
            v24[33] = 0LL;
            v24[34] = FxRequestOutputBuffer::`vftable';
            v24[35] = 0LL;
            v24[31] = 0LL;
            *((_BYTE *)v24 + 353) = 0;
            v24[37] = v24 + 36;
            v24[36] = v24 + 36;
            v24[39] = v24 + 38;
            v24[38] = v24 + 38;
            v24[41] = v24 + 40;
            v24[40] = v24 + 40;
            *v24 = FxRequestFromLookaside::`vftable';
            *((_BYTE *)v24 + 352) = 0;
            *((_WORD *)v24 + 177) = 0;
            v24[42] = 0LL;
            v24[43] = 0LL;
            v24[12] = v25->m_DeviceBase;
            v31 = v24[19];
            v32 = HIDWORD(v25[2].__vftable);
            v33 = *(unsigned __int8 **)(v31 + 184);
            v34 = *v33;
            if ( (_DWORD)v34 != 15 )
            {
              if ( (_DWORD)v34 == 3 || (_DWORD)v34 == 4 )
              {
                v32 = (unsigned int)(v32 - 1);
                if ( (_DWORD)v32 )
                {
                  if ( (_DWORD)v32 != 1 )
                  {
                    goto LABEL_45;
                  }
                  v100 = *(_QWORD *)(v31 + 24);
                }
                else
                {
                  if ( *(_BYTE *)(v31 + 64) )
                  {
                    goto LABEL_45;
                  }
                  v100 = *(_QWORD *)(v31 + 112);
                }
                v24[33] = v100;
                goto LABEL_41;
              }
              if ( (_DWORD)v34 != 14 )
              {
                goto LABEL_45;
              }
            }
            v35 = *((_DWORD *)v33 + 6) & 3;
            if ( v35 == 3 )
            {
              if ( (_BYTE)v34 != 15 && *(_BYTE *)(v31 + 64) )
              {
                goto LABEL_45;
              }
              v24[33] = *((_QWORD *)v33 + 4);
              v36 = *(_QWORD *)(v31 + 112);
            }
            else
            {
              if ( v35 )
              {
                if ( (unsigned int)(v35 - 1) <= 1 )
                {
                  v24[33] = *(_QWORD *)(v31 + 24);
                }
                goto LABEL_41;
              }
              v24[33] = *(_QWORD *)(v31 + 24);
              v36 = *(_QWORD *)(v31 + 24);
            }
            v24[35] = v36;
LABEL_41:
            if ( v24[33] )
            {
              *((_BYTE *)v24 + 235) |= 1u;
            }
            if ( v24[35] )
            {
              *((_BYTE *)v24 + 235) |= 2u;
            }
LABEL_45:
            v37 = *((_WORD *)v24 + 5);
            if ( v25->m_Globals->FxRequestParentOptimizationOn )
            {
              m_Globals = 0LL;
              flags = 0LL;
              if ( v37 )
              {
                if ( p_RequestAttributes )
                {
                  if ( *((_DWORD *)p_RequestAttributes + 6) == 2 )
                  {
                    v112 = KeAcquireSpinLockRaiseToDpc(v24 + 7);
                    *((_WORD *)v24 + 12) |= 0x11u;
                    KeReleaseSpinLock(v24 + 7, v112);
                    flags = (FxObject *)m_Globals;
                  }
                  v56 = (char *)*((_QWORD *)p_RequestAttributes + 4);
                  OriginatingBinary = v56;
                  if ( v56 )
                  {
                    LOWORD(v57) = 0;
                    flags = (FxObject *)(~(unsigned __int64)v56 & 0xFFFFFFFFFFFFFFF8uLL);
                    if ( ((unsigned __int8)v56 & 1) != 0 )
                    {
                      v57 = LOWORD(flags->__vftable);
                      flags = (FxObject *)((char *)flags - v57);
                    }
                    if ( flags->m_Type == 4096 )
                    {
                      m_Globals = (_FX_DRIVER_GLOBALS *)flags;
                    }
                    else
                    {
                      v148 = 4096;
                      p_m_Globals = &m_Globals;
                      v149 = v57;
                      v150 = 0;
                      if ( ((int (__fastcall *)(FxObject *, _FX_DRIVER_GLOBALS ***, __int64, __int64))flags->QueryInterface)(
                             flags,
                             &p_m_Globals,
                             v34,
                             v32) < 0 )
                      {
                        v111 = OriginatingBinary;
                        WPP_IFR_SF_qDqD(
                          flags->m_Globals,
                          v107,
                          v34,
                          v108,
                          traceGuid,
                          OriginatingBinary,
                          0x1000u,
                          flags,
                          flags->m_Type);
                        FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, (ULONG_PTR)v111, 0x1000uLL);
                      }
                      flags = (FxObject *)m_Globals;
                    }
                  }
                }
                if ( flags )
                {
                  v38 = FxObject::AssignParentObject((FxObject *)v24, flags);
                  if ( v38 < 0 )
                  {
                    goto LABEL_60;
                  }
                }
                if ( p_RequestAttributes )
                {
                  v58 = *((unsigned __int16 *)v24 + 5);
                  if ( (_WORD)v58 )
                  {
                    v59 = (char *)v24 + v58;
                  }
                  else
                  {
                    v59 = 0LL;
                  }
                  v60 = *((_QWORD *)p_RequestAttributes + 2);
                  if ( v60 )
                  {
                    *((_QWORD *)v59 + 3) = v60;
                  }
                  v61 = *((_QWORD *)p_RequestAttributes + 1);
                  if ( v61 )
                  {
                    *((_QWORD *)v59 + 2) = v61;
                    *((_WORD *)v24 + 12) |= 0x400u;
                  }
                }
                *((_WORD *)v24 + 12) |= 8u;
                v62 = *(_QWORD *)(v24[2] + 336LL);
                if ( !v62 || *(_DWORD *)v62 )
                {
                  goto LABEL_59;
                }
                if ( *((_WORD *)v24 + 4) == 4098 )
                {
                  if ( _InterlockedIncrement((volatile signed __int32 *)(v62 + 20)) >= 2 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v62 + 12), *(_DWORD *)(v62 + 8));
                  }
                }
                else if ( *((_WORD *)v24 + 4) == 4104 && *((_BYTE *)v24 + 213) != 2 )
                {
                  goto LABEL_59;
                }
                *((_WORD *)v24 + 12) |= 0x40u;
                _a1 = _InterlockedIncrement((volatile signed __int32 *)(v62 + 16));
                if ( _a1 >= *(_DWORD *)(v62 + 12)
                  && !KeGetCurrentIrql()
                  && !_InterlockedCompareExchange((volatile signed __int32 *)v62, 1, 0) )
                {
                  WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v24[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, _a1);
                  if ( *(_BYTE *)(v62 + 4) )
                  {
                    DbgBreakPoint();
                  }
                  v65 = (_FX_DRIVER_GLOBALS *)v24[2];
                  OriginatingBinary = v65->Public.DriverName;
                  FxLiveDump(v65, v64, (__int64)v65->Public.DriverName, _a1);
                  if ( _a1 >= *(_DWORD *)(v62 + 12) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM(OriginatingBinary, _a1, 0);
                  }
                }
                goto LABEL_59;
              }
              v38 = -1073741816;
            }
            else
            {
              if ( v37 )
              {
                if ( p_RequestAttributes && *((_DWORD *)p_RequestAttributes + 6) == 2 )
                {
                  v113 = KeAcquireSpinLockRaiseToDpc(v24 + 7);
                  *((_WORD *)v24 + 12) |= 0x11u;
                  KeReleaseSpinLock(v24 + 7, v113);
                  v25 = ParentObject;
                }
                v38 = FxObject::AssignParentObject((FxObject *)v24, v25);
                if ( v38 < 0 )
                {
                  goto LABEL_60;
                }
                if ( p_RequestAttributes )
                {
                  v39 = *((unsigned __int16 *)v24 + 5);
                  if ( (_WORD)v39 )
                  {
                    v40 = (char *)v24 + v39;
                  }
                  else
                  {
                    v40 = 0LL;
                  }
                  v41 = *((_QWORD *)p_RequestAttributes + 2);
                  if ( v41 )
                  {
                    *((_QWORD *)v40 + 3) = v41;
                  }
                  v42 = *((_QWORD *)p_RequestAttributes + 1);
                  if ( v42 )
                  {
                    *((_QWORD *)v40 + 2) = v42;
                    *((_WORD *)v24 + 12) |= 0x400u;
                  }
                }
                *((_WORD *)v24 + 12) |= 8u;
                v43 = *(_QWORD *)(v24[2] + 336LL);
                if ( !v43 || *(_DWORD *)v43 )
                {
                  goto LABEL_59;
                }
                if ( *((_WORD *)v24 + 4) == 4098 )
                {
                  if ( _InterlockedIncrement((volatile signed __int32 *)(v43 + 20)) >= 2 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v43 + 12), *(_DWORD *)(v43 + 8));
                  }
                  goto LABEL_235;
                }
                if ( *((_WORD *)v24 + 4) != 4104 || *((_BYTE *)v24 + 213) == 2 )
                {
LABEL_235:
                  *((_WORD *)v24 + 12) |= 0x40u;
                  v120 = _InterlockedIncrement((volatile signed __int32 *)(v43 + 16));
                  if ( v120 >= *(_DWORD *)(v43 + 12)
                    && !KeGetCurrentIrql()
                    && !_InterlockedCompareExchange((volatile signed __int32 *)v43, 1, 0) )
                  {
                    WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)v24[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, v120);
                    if ( *(_BYTE *)(v43 + 4) )
                    {
                      DbgBreakPoint();
                    }
                    v122 = (_FX_DRIVER_GLOBALS *)v24[2];
                    OriginatingBinary = v122->Public.DriverName;
                    FxLiveDump(v122, v121, (__int64)v122->Public.DriverName, v120);
                    if ( v120 >= *(_DWORD *)(v43 + 12) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM(OriginatingBinary, v120, 0);
                    }
                  }
                }
LABEL_59:
                v38 = 0;
                goto LABEL_60;
              }
              v38 = -1073741816;
            }
LABEL_60:
            if ( v38 < 0 )
            {
              WPP_IFR_SF_D(ParentObject->m_Globals, 2u, 0x10u, 0xBu, WPP_FxRequest_cpp_Traceguids, v38);
              FxObject::DeleteFromFailedCreate((FxObject *)v24);
            }
            else
            {
              v18 = (FxRequest *)v24;
              ReservedRequest = (FxRequest *)v24;
            }
LABEL_62:
            v44 = (char)Request;
            if ( (_BYTE)Request )
            {
              if ( v38 < 0 )
              {
                goto LABEL_78;
              }
              if ( (this->m_Globals->FxEnhancedVerifierOptions & 0xF0000) == 0 )
              {
                goto LABEL_142;
              }
              v38 = FxPkgIo::VerifierFreeRequestToTestForwardProgess(this, v18);
              v44 = (char)Request;
            }
            if ( v38 >= 0 )
            {
              if ( !v44 )
              {
LABEL_65:
                v45 = v153;
                goto LABEL_66;
              }
LABEL_142:
              if ( !v11->m_FwdProgContext->m_IoResourcesAllocate.Method )
              {
                goto LABEL_65;
              }
              v18->m_Presented = 1;
              v85 = (unsigned __int64)v18 ^ 0xFFFFFFFFFFFFFFF8uLL;
              if ( !v18->m_ObjectSize )
              {
                v85 = 0LL;
              }
              v86 = v11->m_ObjectSize ? (unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL : 0LL;
              if ( v11->m_FwdProgContext->m_IoResourcesAllocate.Method((WDFQUEUE__ *)v86, (WDFREQUEST__ *)v85) >= 0 )
              {
                goto LABEL_65;
              }
              m_RequestContext = v18->m_RequestContext;
              if ( m_RequestContext )
              {
                m_RequestContext->ReleaseAndRestore(m_RequestContext, v18);
              }
              if ( !v18->m_Presented )
              {
                FxObject::ClearEvtCallbacks(v18);
              }
              v18->DeleteObject(v18);
              m_FwdProgContext = v11->m_FwdProgContext;
              v18 = 0LL;
              v89 = v11->m_Globals;
              m_Policy = m_FwdProgContext->m_Policy;
              if ( m_Policy == WdfIoForwardProgressReservedPolicyAlwaysUseReservedRequest )
              {
                goto LABEL_153;
              }
              v130 = m_Policy - 2;
              if ( v130 )
              {
                v45 = v153;
                if ( v130 != 1 )
                {
                  goto LABEL_154;
                }
                if ( (v153->Flags & 2) == 0 || v153->Tail.Overlay.CurrentStackLocation->MajorFunction == 13 )
                {
                  v131 = 1;
                }
                else
                {
                  v131 = 2;
                }
              }
              else
              {
                Method = m_FwdProgContext->m_IoExamineIrp.Method;
                if ( !Method )
                {
LABEL_153:
                  v45 = v153;
LABEL_154:
                  v91 = KeAcquireSpinLockRaiseToDpc(&v11->m_FwdProgContext->m_PendedReserveLock.m_Lock);
                  p_m_ReservedRequestList = &v11->m_FwdProgContext->m_ReservedRequestList;
                  LOBYTE(Request) = v91;
                  Flink = p_m_ReservedRequestList->Flink;
                  if ( p_m_ReservedRequestList->Flink != p_m_ReservedRequestList )
                  {
                    if ( Flink->Blink != p_m_ReservedRequestList
                      || (v94 = Flink->Flink, Flink->Flink->Blink != Flink)
                      || (p_m_ReservedRequestList->Flink = v94,
                          v18 = (FxRequest *)&Flink[-20],
                          v94->Blink = p_m_ReservedRequestList,
                          v95 = (__int64 *)Flink,
                          p_m_ReservedRequestInUseList = (__int64)&v11->m_FwdProgContext->m_ReservedRequestInUseList,
                          Blink = v11->m_FwdProgContext->m_ReservedRequestInUseList.Blink,
                          Blink->Flink != (_LIST_ENTRY *)p_m_ReservedRequestInUseList) )
                    {
                      __fastfail(3u);
                    }
                    *v95 = p_m_ReservedRequestInUseList;
                    v95[1] = (__int64)Blink;
                    Blink->Flink = (_LIST_ENTRY *)v95;
                    *(_QWORD *)(p_m_ReservedRequestInUseList + 8) = v95;
                    v18->m_Irp.m_Irp = v45;
                    FxRequest::AssignMemoryBuffers(v18, (_WDF_DEVICE_IO_TYPE)v11->m_DeviceBase[1].m_Refcnt);
                    if ( v89->FxVerifierOn )
                    {
                      FxRequestBase::SetVerifierFlags(v98, 1024, v99);
                    }
                    KeReleaseSpinLock(&v11->m_FwdProgContext->m_PendedReserveLock.m_Lock, (KIRQL)Request);
                    goto LABEL_66;
                  }
                  v38 = FxIoQueue::QueueForwardProgressIrpLocked(v11, v45);
                  KeReleaseSpinLock(&v11->m_FwdProgContext->m_PendedReserveLock.m_Lock, v125);
                  if ( v38 == 259 )
                  {
                    goto LABEL_81;
                  }
                  if ( v38 >= 0 )
                  {
                    goto LABEL_66;
                  }
                  goto LABEL_80;
                }
                if ( v11->m_ObjectSize )
                {
                  v133 = (unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
                }
                else
                {
                  v133 = 0LL;
                }
                v45 = v153;
                v131 = Method((WDFQUEUE__ *)v133, v153);
                if ( (unsigned int)(v131 - 1) > 1 )
                {
                  if ( v11->m_ObjectSize )
                  {
                    v134 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
                  }
                  else
                  {
                    v134 = 0LL;
                  }
                  v38 = -1073741823;
                  WPP_IFR_SF_qdd(v89, 2u, 0xDu, 0xAu, WPP_FxIoQueueKm_cpp_Traceguids, v134, v131, -1073741823);
                  FxVerifierDbgBreakPoint(v89);
                  goto LABEL_80;
                }
              }
              if ( v131 == 1 )
              {
                if ( v11->m_ObjectSize )
                {
                  v124 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                else
                {
                  v124 = 0LL;
                }
                v38 = -1073741823;
                WPP_IFR_SF_qqd(v89, 2u, 0xDu, 0xBu, WPP_FxIoQueueKm_cpp_Traceguids, v124, v45, 0xC0000001);
                goto LABEL_80;
              }
              goto LABEL_154;
            }
LABEL_78:
            if ( !this->m_Filter || v11 )
            {
              if ( v44 )
              {
                v45 = v153;
                v129 = FxIoQueue::GetReservedRequest(v11, v153, &ReservedRequest);
                v38 = v129;
                if ( v129 == 259 )
                {
                  goto LABEL_81;
                }
                if ( v129 >= 0 )
                {
                  v18 = ReservedRequest;
LABEL_66:
                  v46 = v146;
                  if ( v146 && v146->m_Method && !v18->m_Reserved )
                  {
                    v18->m_InternalContext = v11;
                    v101 = this->m_Globals;
                    v45->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                    if ( v101->FxVerifierOn )
                    {
                      FxRequestBase::SetVerifierFlags(v18, 33, v34);
                    }
                    if ( v18->m_Completed )
                    {
                      if ( v18->m_ObjectSize )
                      {
                        v123 = (const void *)((unsigned __int64)v18 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      }
                      else
                      {
                        v123 = 0LL;
                      }
                      WPP_IFR_SF_q(v18->m_Globals, 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, v123);
                      FxVerifierDbgBreakPoint(v18->m_Globals);
                    }
                    else
                    {
                      m_CompletionState = v18->m_CompletionState;
                      v18->m_CompletionState = -126;
                      if ( !m_CompletionState )
                      {
                        v109 = _InterlockedIncrement(&v18->m_Refcnt);
                        if ( SLOBYTE(v18->m_ObjectFlags) < 0 )
                        {
                          v110 = (FxTagTracker *)v18[-1].m_OwnerListEntry2.Blink;
                          if ( v110 )
                          {
                            FxTagTracker::UpdateTagHistory(
                              v110,
                              (void *)0x74617453,
                              1820,
                              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
                              TagAddRef,
                              v109);
                          }
                        }
                      }
                    }
                    v18->Release(
                      v18,
                      (void *)1952543827,
                      1741,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
                    v18->m_Presented = 1;
                    v103 = this->m_DeviceBase;
                    v104 = 0LL;
                    if ( v18->m_ObjectSize )
                    {
                      v104 = (unsigned __int64)v18 ^ 0xFFFFFFFFFFFFFFF8uLL;
                    }
                    m_ObjectSize = v103->m_ObjectSize;
                    if ( v46->m_Method )
                    {
                      v106 = (unsigned __int64)v103 ^ 0xFFFFFFFFFFFFFFF8uLL;
                      if ( !m_ObjectSize )
                      {
                        v106 = 0LL;
                      }
                      v46->m_Method((WDFDEVICE__ *)v106, (WDFREQUEST__ *)v104);
                    }
                    goto LABEL_182;
                  }
                  m_ObjectFlags = v11->m_ObjectFlags;
                  Request = v18;
                  LOBYTE(v153) = 0;
                  if ( m_ObjectFlags < 0
                    && (v114 = *(FxVerifierLock **)&v11[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
                  {
                    FxVerifierLock::Lock(v114, (unsigned __int8 *)&v153, v34);
                    v48 = (unsigned __int8)v153;
                  }
                  else
                  {
                    v48 = KeAcquireSpinLockRaiseToDpc(&v11->m_NPLock.m_Lock);
                  }
                  if ( v18->m_Reserved )
                  {
                    FxObject::AddRef(
                      v18,
                      (void *)0x50647746,
                      2311,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                  }
                  m_QueueState = v11->m_QueueState;
                  v52 = v11->m_Globals;
                  if ( (m_QueueState & 1) == 0 )
                  {
                    v38 = -1073741436;
                    if ( v52->FxVerboseOn )
                    {
                      if ( v18->m_ObjectSize )
                      {
                        v138 = (const void *)((unsigned __int64)v18 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      }
                      else
                      {
                        v138 = 0LL;
                      }
                      v139 = "power stopping (Drain) in progress,";
                      if ( (m_QueueState & 0x10000) == 0 )
                      {
                        v139 = id;
                      }
                      if ( v11->m_ObjectSize )
                      {
                        v140 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      }
                      else
                      {
                        v140 = 0LL;
                      }
                      WPP_IFR_SF_qLsqd(
                        v52,
                        5u,
                        (unsigned int)v140,
                        0x29u,
                        traceGuid,
                        v140,
                        m_QueueState,
                        v139,
                        v138,
                        -1073741436);
                    }
                    if ( SLOBYTE(v11->m_ObjectFlags) < 0
                      && (v115 = *(FxVerifierLock **)&v11[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
                    {
                      FxVerifierLock::Unlock(v115, v48, v49);
                    }
                    else
                    {
                      KeReleaseSpinLock(&v11->m_NPLock.m_Lock, v48);
                    }
                    v18->m_Irp.m_Irp->IoStatus.Information = 0LL;
                    v82 = v18->m_DeviceBase;
                    v83 = v18->m_Globals;
                    if ( v83->FxVerboseOn )
                    {
                      v141 = (const void *)((unsigned __int64)v18 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      if ( !v18->m_ObjectSize )
                      {
                        v141 = 0LL;
                      }
                      WPP_IFR_SF_qiid(
                        v83,
                        5u,
                        0x10u,
                        0xBu,
                        WPP_FxRequest_hpp_Traceguids,
                        v141,
                        v18->m_Irp.m_Irp,
                        v18->m_Irp.m_Irp->IoStatus.Information,
                        -1073741436);
                    }
                    if ( v82 )
                    {
                      m_Globals_high = HIBYTE(v82[1].m_Globals);
                    }
                    else
                    {
                      m_Globals_high = 0;
                    }
                    v18->m_PriorityBoost = m_Globals_high;
                    FxRequest::CompleteInternal(v18, 0xC0000184, v81);
                    v18->Release(
                      v18,
                      (void *)1886220099,
                      2338,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                    goto LABEL_81;
                  }
                  if ( v52->FxVerboseOn )
                  {
                    if ( v11->m_ObjectSize )
                    {
                      v135 = (const void *)((unsigned __int64)v11 ^ 0xFFFFFFFFFFFFFFF8uLL);
                    }
                    else
                    {
                      v135 = 0LL;
                    }
                    if ( v18->m_ObjectSize )
                    {
                      v4 = (const void *)((unsigned __int64)v18 ^ 0xFFFFFFFFFFFFFFF8uLL);
                    }
                    WPP_IFR_SF_qq(v52, 5u, 0xDu, 0x2Au, WPP_FxIoQueue_cpp_Traceguids, v4, v135);
                  }
                  if ( v18->m_Globals->FxVerifierIO )
                  {
                    LOBYTE(v153) = 0;
                    FxNonPagedObject::Lock(v18, (unsigned __int8 *)&v153, v49);
                    FxRequest::VerifyRequestIsNotCompleted(v18, v18->m_Globals);
                    FxNonPagedObject::Unlock(v18, (KIRQL)v153, v136);
                  }
                  v18->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                  if ( v18->m_Reserved && v11->m_Dispatching )
                  {
                    FxIoQueue::InsertNewRequestLocked(v11, &Request, v48);
                    FxNonPagedObject::Unlock(v11, v48, v137);
LABEL_182:
                    v38 = 259;
                    goto LABEL_81;
                  }
                  FxIoQueue::DispatchEvents(v11, v48, v18, v50);
                  v38 = 259;
LABEL_81:
                  if ( v154 )
                  {
                    KeLeaveCriticalRegion();
                  }
                  return v38;
                }
              }
              else
              {
                WPP_IFR_SF_D(this->m_Globals, 2u, 0xDu, 0x10u, WPP_FxPkgIo_cpp_Traceguids, v38);
              }
            }
LABEL_80:
            v53 = v153;
            v153->IoStatus.Status = v38;
            v53->IoStatus.Information = 0LL;
            IofCompleteRequest(v53, 0);
            goto LABEL_81;
          }
          if ( v11->m_IoWrite.Method )
          {
            goto LABEL_7;
          }
        }
      }
$Forward_0:
      ++Irp->CurrentLocation;
      Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
      return IofCallDriver(this->m_DeviceBase->m_AttachedDevice.m_DeviceObject, Irp);
    }
    if ( p_m_InCallerContextCallback->m_Method )
    {
      goto LABEL_6;
    }
    if ( this->m_Filter )
    {
      goto $Forward_0;
    }
    v69 = -1073741808;
    v116 = this->m_DeviceBase;
    v117 = v116->m_ObjectSize;
    v118 = (const void *)((unsigned __int64)v116 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v117 )
    {
      v118 = 0LL;
    }
    WPP_IFR_SF_qqd(this->m_Globals, 2u, 0xDu, 0xFu, WPP_FxPkgIo_cpp_Traceguids, v118, Irp, 0xC0000010);
    goto $CompleteIrp_0;
  }
  v66 = Irp->Tail.Overlay.CurrentStackLocation;
  v67 = v66->MajorFunction;
  switch ( v67 )
  {
    case 3:
      LODWORD(Request) = 0;
      break;
    case 4:
      LODWORD(Request) = 1;
      break;
    case 14:
      LODWORD(Request) = 2;
      break;
    case 15:
      LODWORD(Request) = 3;
      break;
    default:
      v69 = -1073741811;
      v126 = this->m_DeviceBase;
      v127 = v126->m_ObjectSize;
      v128 = (const void *)((unsigned __int64)v126 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v127 )
      {
        v128 = 0LL;
      }
      WPP_IFR_SF_qcDqd(this->m_Globals, v67, 0xDu, 0xEu, WPP_FxPkgIo_cpp_Traceguids, Irp, v67, v66->MinorFunction, v128);
      FxVerifierDbgBreakPoint(this->m_Globals);
      goto $CompleteIrp_0;
  }
  v68 = this->m_Globals;
  if ( v68->FxVerifierOn )
  {
    v69 = FxPkgIo::Vf_VerifyDispatchContext(this, v68, v5);
    if ( v69 < 0 )
    {
$CompleteIrp_0:
      Irp->IoStatus.Status = v69;
      Irp->IoStatus.Information = 0LL;
      IofCompleteRequest(Irp, 0);
      return v69;
    }
  }
  while ( 1 )
  {
    v70 = v5[(unsigned int)Request + 1].Flink;
    v71 = &v5[(unsigned int)Request];
    v5 = v5->Flink;
    if ( v70 )
    {
      break;
    }
    if ( v5 == p_m_DynamicDispatchInfoListHead )
    {
      goto LABEL_2;
    }
  }
  v72 = Irp->Tail.Overlay.CurrentStackLocation;
  v73 = this->m_DeviceBase;
  LowPart = v72->Parameters.Read.ByteOffset.LowPart;
  v75 = v73->m_ObjectSize;
  v76 = (unsigned __int64)v73 ^ 0xFFFFFFFFFFFFFFF8uLL;
  v77 = v75 == 0;
  v78 = v71[1].Blink;
  MinorFunction = v72->MinorFunction;
  v80 = v72->MajorFunction;
  if ( v77 )
  {
    v76 = 0LL;
  }
  return ((__int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _LIST_ENTRY *, _IRP *, unsigned __int64))v70)(
           v76,
           v80,
           MinorFunction,
           LowPart,
           v78,
           Irp,
           (unsigned __int64)v5 | 1);
}
