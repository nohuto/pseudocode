/*
 * XREFs of imp_WdfRequestForwardToIoQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyForwardRequest@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAV1@PEAVFxRequest@@@Z
 *     ?Vf_VerifyForwardRequestUpdateFlags@FxIoQueue@@QEAAFPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 *     Vf_VerifyWdfRequestForwardToIoQueue
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qLsqd
 */

__int64 __fastcall imp_WdfRequestForwardToIoQueue(
        FxTagTracker *DriverGlobals,
        unsigned __int64 Request,
        unsigned __int64 DestinationQueue)
{
  const void *v5; // r12
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  _FX_DRIVER_GLOBALS *v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  _FX_DRIVER_GLOBALS *v11; // rsi
  _FX_DRIVER_GLOBALS *v12; // rdx
  int v13; // r15d
  __int64 v14; // r14
  _FX_DRIVER_GLOBALS *v15; // rdx
  FxRequestCompletionState v16; // r15d
  const void *_a1; // rax
  unsigned __int8 v18; // r8
  _LIST_ENTRY *v19; // r14
  _FX_DRIVER_GLOBALS *v20; // rcx
  _FX_DRIVER_GLOBALS *v21; // rdx
  unsigned __int8 v22; // r8
  char v23; // al
  unsigned __int16 v24; // r9
  unsigned __int8 v25; // r13
  unsigned int _a4; // eax
  _FX_DRIVER_GLOBALS *v27; // rdx
  _FX_DRIVER_GLOBALS *v28; // r14
  char v29; // r15
  unsigned int v30; // edx
  _FX_DRIVER_GLOBALS *v31; // rdx
  _DWORD *v32; // rcx
  _FX_DRIVER_GLOBALS **v33; // rax
  volatile unsigned int *p_Contention; // r8
  int v35; // r14d
  const void *v36; // rcx
  const char *_a5; // rdx
  unsigned __int8 v38; // r8
  unsigned __int8 v39; // r8
  unsigned __int8 v40; // r8
  KIRQL v41; // al
  unsigned __int8 v42; // r8
  _FX_DRIVER_GLOBALS *ImageAddress; // rdx
  __int64 v44; // rax
  unsigned __int8 v45; // dl
  unsigned __int16 v46; // r9
  _FX_DRIVER_GLOBALS *v47; // rax
  unsigned __int8 v48; // dl
  unsigned __int16 v49; // r9
  FxVerifierLock *v50; // rcx
  FxVerifierLock *v51; // rcx
  FxVerifierLock *v52; // rcx
  FxTagTracker *v53; // rcx
  __int64 v54; // r9
  volatile unsigned int **v55; // rax
  _FX_DRIVER_GLOBALS *v56; // rax
  unsigned __int8 v57; // r8
  KIRQL v58; // dl
  unsigned __int8 v59; // r8
  unsigned __int16 v60; // r9
  FxVerifierLock *v62; // rcx
  FxVerifierLock *v63; // rcx
  FxVerifierLock *v64; // rcx
  unsigned int v65; // r8d
  unsigned __int8 v66; // r8
  FxVerifierLock *v67; // rcx
  FxVerifierLock *v68; // rcx
  FxTagTracker *v69; // rcx
  const _GUID *traceGuid; // [rsp+28h] [rbp-39h]
  __int16 queue; // [rsp+58h] [rbp-9h]
  unsigned __int64 v72; // [rsp+60h] [rbp-1h] BYREF
  _FX_DRIVER_GLOBALS **v73; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int64 *v74; // [rsp+70h] [rbp+Fh] BYREF
  __int16 v75; // [rsp+78h] [rbp+17h]
  __int16 v76; // [rsp+7Ah] [rbp+19h]
  int v77; // [rsp+7Ch] [rbp+1Bh]
  unsigned __int8 PreviousIrql; // [rsp+C8h] [rbp+67h] BYREF
  unsigned __int8 v79; // [rsp+D8h] [rbp+77h] BYREF
  FxRequestCompletionState NewState; // [rsp+E0h] [rbp+7Fh]

  if ( !DestinationQueue )
  {
    FxVerifierBugCheckWorker(
      (_FX_DRIVER_GLOBALS *)&DriverGlobals[-1].m_TagHistory[15].StackFrames,
      WDF_INVALID_HANDLE,
      0LL,
      0x1003uLL);
  }
  v5 = 0LL;
  v6 = ~DestinationQueue & 0xFFFFFFFFFFFFFFF8uLL;
  LOWORD(v7) = 0;
  if ( (DestinationQueue & 1) != 0 )
  {
    v7 = *(unsigned __int16 *)v6;
    v6 -= v7;
  }
  if ( *(_WORD *)(v6 + 8) == 4099 )
  {
    v72 = v6;
  }
  else
  {
    v76 = v7;
    v72 = 0LL;
    v77 = 0;
    v44 = *(_QWORD *)v6;
    v74 = &v72;
    v75 = 4099;
    if ( (*(int (__fastcall **)(unsigned __int64, unsigned __int64 **))(v44 + 40))(v6, &v74) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(v6 + 16),
        v45,
        DestinationQueue,
        v46,
        traceGuid,
        (const void *)DestinationQueue,
        0x1003u,
        (const void *)v6,
        *(unsigned __int16 *)(v6 + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v6 + 16), WDF_INVALID_HANDLE, DestinationQueue, 0x1003uLL);
    }
    v6 = v72;
  }
  v8 = *(_FX_DRIVER_GLOBALS **)(v6 + 16);
  if ( !Request )
  {
    FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v6 + 16), WDF_INVALID_HANDLE, 0LL, 0x1008uLL);
  }
  LOWORD(v9) = 0;
  v10 = ~Request & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (Request & 1) != 0 )
  {
    v9 = *(unsigned __int16 *)v10;
    v10 -= v9;
  }
  if ( *(_WORD *)(v10 + 8) == 4104 )
  {
    v73 = (_FX_DRIVER_GLOBALS **)v10;
  }
  else
  {
    v76 = v9;
    v73 = 0LL;
    v77 = 0;
    v47 = *(_FX_DRIVER_GLOBALS **)v10;
    v74 = (unsigned __int64 *)&v73;
    v75 = 4104;
    if ( ((int (__fastcall *)(unsigned __int64, unsigned __int64 **))v47->DestroyEvent.m_Event.Header.WaitListHead.Blink)(
           v10,
           &v74) < 0 )
    {
      WPP_IFR_SF_qDqD(
        *(_FX_DRIVER_GLOBALS **)(v10 + 16),
        v48,
        DestinationQueue,
        v49,
        traceGuid,
        (const void *)Request,
        0x1008u,
        (const void *)v10,
        *(unsigned __int16 *)(v10 + 8));
      FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(v10 + 16), WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    v10 = (unsigned __int64)v73;
    v6 = v72;
  }
  if ( *(_BYTE *)(v10 + 214) || (v11 = *(_FX_DRIVER_GLOBALS **)(v10 + 248)) == 0LL )
  {
    if ( v8->FxVerifierOn )
    {
      v13 = Vf_VerifyWdfRequestForwardToIoQueue(v8, (FxRequest *)v10);
      if ( v13 < 0 )
      {
        return (unsigned int)v13;
      }
      v10 = (unsigned __int64)v73;
      v6 = v72;
    }
    return (unsigned int)FxIoQueue::QueueDriverCreatedRequest((FxIoQueue *)v6, (FxRequest *)v10, 0);
  }
  v12 = *(_FX_DRIVER_GLOBALS **)&v11->Refcnt;
  if ( !v12->FxVerifierOn
    || (v13 = FxIoQueue::Vf_VerifyForwardRequest(*(FxIoQueue **)(v10 + 248), v12, (FxIoQueue *)v6, (FxRequest *)v10),
        v13 >= 0) )
  {
    v14 = *(_QWORD *)&v11->Refcnt;
    v74 = (unsigned __int64 *)v14;
    PreviousIrql = 0;
    v15 = (_FX_DRIVER_GLOBALS *)(unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
    if ( *(char *)(v10 + 24) < 0 )
    {
      DriverGlobals = *(FxTagTracker **)(v10 - 48);
      if ( DriverGlobals )
      {
        FxTagTracker::UpdateTagHistory(
          DriverGlobals,
          (void *)0x74617453,
          1399,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
          TagAddRef,
          (unsigned int)v15);
      }
    }
    if ( *(_BYTE *)(v10 + 214) )
    {
      NewState = FxRequestCompletionStateNone;
      if ( *(_WORD *)(v10 + 10) )
      {
        _a1 = (const void *)(v10 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_q(*(_FX_DRIVER_GLOBALS **)(v10 + 16), 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, _a1);
      FxVerifierDbgBreakPoint(*(_FX_DRIVER_GLOBALS **)(v10 + 16));
    }
    else
    {
      v16 = *(unsigned __int8 *)(v10 + 237);
      NewState = v16;
      *(_BYTE *)(v10 + 237) = 0;
      if ( v16 )
      {
        (*(void (__fastcall **)(unsigned __int64, __int64, __int64, const char *))(*(_QWORD *)v10 + 16LL))(
          v10,
          1952543827LL,
          1813LL,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
      }
    }
    if ( *(_BYTE *)(v14 + 324) )
    {
      queue = FxIoQueue::Vf_VerifyForwardRequestUpdateFlags((FxIoQueue *)DriverGlobals, v15, (FxRequest *)v10);
    }
    else
    {
      queue = 0;
    }
    if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
      && (v50 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
    {
      FxVerifierLock::Lock(v50, &PreviousIrql, DestinationQueue);
      v18 = PreviousIrql;
    }
    else
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized);
      PreviousIrql = v18;
    }
    v19 = (_LIST_ENTRY *)(v10 + 304);
    v20 = *(_FX_DRIVER_GLOBALS **)(v10 + 304);
    if ( v20->Linkage.Blink == (_LIST_ENTRY *)(v10 + 304) )
    {
      v21 = *(_FX_DRIVER_GLOBALS **)(v10 + 312);
      if ( v21->Linkage.Flink == v19 )
      {
        v21->Linkage.Flink = &v20->Linkage;
        v20->Linkage.Blink = &v21->Linkage;
        *(_QWORD *)(v10 + 312) = v10 + 304;
        v19->Flink = v19;
        if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
          && (v52 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
        {
          FxVerifierLock::Unlock(v52, v18, v18);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized, v18);
        }
        v23 = *(_BYTE *)(v6 + 24);
        v79 = 0;
        if ( v23 < 0 && (v51 = *(FxVerifierLock **)(v6 - 40)) != 0LL )
        {
          FxVerifierLock::Lock(v51, &v79, v22);
          v25 = v79;
        }
        else
        {
          v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 112));
          v79 = v25;
        }
        _a4 = *(_DWORD *)(v6 + 188);
        if ( (_a4 & 1) != 0 )
        {
          v27 = *(_FX_DRIVER_GLOBALS **)(v10 + 16);
          v28 = (_FX_DRIVER_GLOBALS *)(v6 + 192);
          v29 = *(_BYTE *)(v10 + 213);
          if ( v27->FxVerifierOn
            && (int)FxRequest::Vf_VerifyInsertIrpQueue((FxRequest *)v10, v27, (FxIrpQueue *)(v6 + 192)) < 0 )
          {
            *(_QWORD *)(v10 + 248) = v6;
            goto LABEL_104;
          }
          v30 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
          if ( *(char *)(v10 + 24) < 0 )
          {
            v53 = *(FxTagTracker **)(v10 - 48);
            if ( v53 )
            {
              FxTagTracker::UpdateTagHistory(
                v53,
                (void *)0x75657551,
                1900,
                "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
                TagAddRef,
                v30);
            }
          }
          v31 = *(_FX_DRIVER_GLOBALS **)(v10 + 152);
          v32 = (_DWORD *)(v10 + 120);
          *(_QWORD *)(v10 + 224) = v28;
          if ( v10 == -120LL )
          {
            *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_DbgFlagIsInitialized = v28;
          }
          else
          {
            *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_DbgFlagIsInitialized = v32;
            *(_QWORD *)(v10 + 128) = v31;
            *(_QWORD *)(v10 + 136) = v28;
            *v32 = 1;
          }
          v33 = *(_FX_DRIVER_GLOBALS ***)(v6 + 200);
          p_Contention = &v31->FxPoolFrameworks.PagedLock.m_Lock.Contention;
          if ( *v33 == v28 )
          {
            *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.Lock = v33;
            *(_QWORD *)p_Contention = v28;
            *v33 = (_FX_DRIVER_GLOBALS *)p_Contention;
            *(_QWORD *)(v6 + 200) = p_Contention;
            ++*(_DWORD *)(v6 + 224);
            BYTE3(v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.WaitListHead.Flink->Flink) |= 1u;
            _InterlockedExchange64(
              (volatile __int64 *)&v31->WdfLogHeader,
              (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
            if ( !LOBYTE(v31->Tag) || !_InterlockedExchange64((volatile __int64 *)&v31->WdfLogHeader, 0LL) )
            {
              v35 = 0;
              goto LABEL_81;
            }
            v54 = *(_QWORD *)p_Contention;
            if ( *(volatile unsigned int **)(*(_QWORD *)p_Contention + 8LL) == p_Contention )
            {
              v55 = *(volatile unsigned int ***)&v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.Lock;
              if ( *v55 == p_Contention )
              {
                *v55 = (volatile unsigned int *)v54;
                *(_QWORD *)(v54 + 8) = v55;
                *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_Lock.Event.Header.Lock = &v31->FxPoolFrameworks.PagedLock.m_Lock.Contention;
                *(_QWORD *)p_Contention = p_Contention;
                --*(_DWORD *)(v6 + 224);
                if ( v10 != -120LL )
                {
                  *(_QWORD *)(v10 + 128) = 0LL;
                }
                *(_QWORD *)&v31->FxPoolFrameworks.PagedLock.m_DbgFlagIsInitialized = 0LL;
                v56 = *(_FX_DRIVER_GLOBALS **)v10;
                *(_QWORD *)(v10 + 224) = 0LL;
                v35 = -1073741536;
                (*(void (__fastcall **)(unsigned __int64, __int64, __int64, const char *))&v56->Refcnt)(
                  v10,
                  1969583441LL,
                  1916LL,
                  "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_81:
                *(_QWORD *)(v10 + 248) = v6;
                if ( v35 >= 0 )
                {
                  if ( *(_DWORD *)(v6 + 224) == 1 || *(_BYTE *)(v6 + 373) )
                  {
                    FxIoQueue::SetTransitionFromEmpty((FxIoQueue *)v6);
                  }
LABEL_84:
                  if ( v29 && *(_DWORD *)(v6 + 368) )
                  {
                    FxNonPagedObject::Unlock((FxNonPagedObject *)v6, v25, (unsigned __int8)p_Contention);
                  }
                  else
                  {
                    FxIoQueue::DispatchEvents((FxIoQueue *)v6, v25, 0LL, v24);
                  }
                  v13 = 0;
                  if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
                    && (v62 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
                  {
                    FxVerifierLock::Lock(v62, &PreviousIrql, v57);
                    v58 = PreviousIrql;
                  }
                  else
                  {
                    v58 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized);
                  }
                  --LODWORD(v11->BugCheckCallbackRecord.CallbackRoutine);
                  if ( LODWORD(v11->BugCheckCallbackRecord.Entry.Blink) )
                  {
                    if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
                      && (v63 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
                    {
                      FxVerifierLock::Unlock(v63, v58, v59);
                    }
                    else
                    {
                      KeReleaseSpinLock((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized, v58);
                    }
                  }
                  else
                  {
                    FxIoQueue::DispatchEvents((FxIoQueue *)v11, v58, 0LL, v60);
                  }
                  return (unsigned int)v13;
                }
LABEL_104:
                v65 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
                if ( *(char *)(v10 + 24) < 0 )
                {
                  v69 = *(FxTagTracker **)(v10 - 48);
                  if ( v69 )
                  {
                    FxTagTracker::UpdateTagHistory(
                      v69,
                      (void *)0x75657551,
                      2459,
                      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
                      TagAddRef,
                      v65);
                  }
                }
                FxIoQueue::CancelForQueue((FxIoQueue *)v6, (FxRequest *)v10, v25);
                if ( *(char *)(v6 + 24) < 0 && (v68 = *(FxVerifierLock **)(v6 - 40)) != 0LL )
                {
                  FxVerifierLock::Lock(v68, &v79, v66);
                  v25 = v79;
                }
                else
                {
                  v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 112));
                }
                goto LABEL_84;
              }
            }
          }
        }
        else
        {
          if ( *(_WORD *)(v10 + 10) )
          {
            v36 = (const void *)(v10 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v36 = 0LL;
          }
          _a5 = "power stopping (Drain) in progress,";
          if ( (_a4 & 0x10000) == 0 )
          {
            _a5 = id;
          }
          if ( *(_WORD *)(v6 + 10) )
          {
            v5 = (const void *)(v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          v13 = -1071644156;
          WPP_IFR_SF_qLsqd(
            *(_FX_DRIVER_GLOBALS **)(v6 + 16),
            3u,
            (unsigned int)id,
            0x2Bu,
            traceGuid,
            v5,
            _a4,
            _a5,
            v36,
            -1071644156);
          if ( *(char *)(v6 + 24) < 0 && (v64 = *(FxVerifierLock **)(v6 - 40)) != 0LL )
          {
            FxVerifierLock::Unlock(v64, v25, v38);
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 112), v25);
          }
          FxRequest::SetCompletionState((FxRequest *)v10, NewState);
          if ( *((_BYTE *)v74 + 324) )
          {
            FxRequestBase::SetVerifierFlags((FxRequestBase *)v10, queue, v39);
          }
          (*(void (__fastcall **)(unsigned __int64, __int64, __int64, const char *))(*(_QWORD *)v10 + 16LL))(
            v10,
            1952543827LL,
            1461LL,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
          if ( (char)v11->DestroyEvent.m_Event.Header.gap0 < 0
            && (v67 = *(FxVerifierLock **)&v11[-1].Public.DriverName[8]) != 0LL )
          {
            FxVerifierLock::Lock(v67, &PreviousIrql, v40);
            v41 = PreviousIrql;
          }
          else
          {
            v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v11->FxPoolFrameworks.NonPagedLock.m_DbgFlagIsInitialized);
          }
          ImageAddress = (_FX_DRIVER_GLOBALS *)v11->ImageAddress;
          if ( (_WDF_BIND_INFO **)ImageAddress->Linkage.Flink == &v11->WdfBindInfo )
          {
            v19->Flink = (_LIST_ENTRY *)&v11->WdfBindInfo;
            *(_QWORD *)(v10 + 312) = ImageAddress;
            ImageAddress->Linkage.Flink = v19;
            v11->ImageAddress = v19;
            FxNonPagedObject::Unlock((FxNonPagedObject *)v11, v41, v42);
            return (unsigned int)v13;
          }
        }
      }
    }
    __fastfail(3u);
  }
  return (unsigned int)v13;
}
