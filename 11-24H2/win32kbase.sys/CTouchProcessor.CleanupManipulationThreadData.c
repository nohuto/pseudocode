/*
 * XREFs of ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetPrevMTNodeTarget@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@W4CPointerInputFramePhase@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CleanupManipulationThreadData(PERESOURCE *this)
{
  int v2; // r12d
  __int64 v3; // rcx
  PERESOURCE Blink; // rdi
  unsigned int *v5; // r13
  __int64 v6; // rax
  unsigned int ExclusiveWaiters; // ecx
  char *v8; // r14
  unsigned int v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // rdx
  CPointerInfoNode *v12; // rcx
  __int64 v13; // r8
  const struct tagINPUTDEST *PrevMTNodeTarget; // rax
  CInputDest *v15; // rax
  char v16; // r13
  unsigned __int16 v17; // dx
  struct CInputPointerNode *NodeById; // rax
  struct CInputPointerNode *v19; // rax
  __int64 v20; // r8
  int v21; // edx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  unsigned int v24; // r15d
  unsigned int v25; // r8d
  __int64 v26; // r10
  __int64 v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rax
  struct tagTHREADINFO *v30; // rax
  struct tagTHREADINFO *v31; // rax
  struct tagTHREADINFO *v32; // rax
  struct tagTHREADINFO *v33; // rax
  int v34; // [rsp+48h] [rbp-C0h]
  int v35; // [rsp+4Ch] [rbp-BCh]
  unsigned int *v36; // [rsp+58h] [rbp-B0h]
  int v37; // [rsp+58h] [rbp-B0h]
  struct CPointerInputFrame *p_SpinLock; // [rsp+68h] [rbp-A0h]
  _QWORD v39[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+80h] [rbp-88h]
  _QWORD v41[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v42; // [rsp+98h] [rbp-70h]
  _QWORD v43[3]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v44[128]; // [rsp+B8h] [rbp-50h] BYREF
  PERESOURCE *v45[6]; // [rsp+138h] [rbp+30h] BYREF
  PERESOURCE *v46[8]; // [rsp+168h] [rbp+60h] BYREF
  __int128 v47[7]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v48[128]; // [rsp+218h] [rbp+110h] BYREF

  v34 = 0;
  v2 = 0;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v46, this + 4, 0LL);
  Blink = this[7];
  while ( Blink != (PERESOURCE)(this + 6) )
  {
    p_SpinLock = (struct CPointerInputFrame *)&Blink[-1].SpinLock;
    CTouchProcessor::ReferenceFrameInt(v3, (__int64)&Blink[-1].SpinLock);
    v35 = 0;
    v5 = (unsigned int *)Win32AllocPoolZInitImpl(256LL, 4LL * LODWORD(Blink->ExclusiveWaiters), 1851878741LL);
    v36 = v5;
    v6 = Win32AllocPoolZInitImpl(256LL, 4LL * LODWORD(Blink->ExclusiveWaiters), 1851878741LL);
    ExclusiveWaiters = (unsigned int)Blink->ExclusiveWaiters;
    v8 = (char *)v6;
    v9 = 0;
    if ( ExclusiveWaiters )
    {
      do
      {
        v10 = *(_QWORD *)&Blink[2].ActiveCount + 480LL * v9;
        memset(v44, 0, 113);
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v10)
          && CPointerInfoNode::IsForManipulationThread(v12)
          && (*(_DWORD *)(v10 + 4) & 0x200) == 0 )
        {
          if ( !v5
            || !v8
            || (PrevMTNodeTarget = (const struct tagINPUTDEST *)CTouchProcessor::GetPrevMTNodeTarget(
                                                                  this,
                                                                  v47,
                                                                  v10,
                                                                  p_SpinLock),
                CInputDest::CInputDest((CInputDest *)v48, PrevMTNodeTarget),
                v2 |= 1u,
                v15 = CInputDest::operator=((CInputDest *)v44, (CInputDest *)v48),
                v13 = 0LL,
                v16 = 0,
                !*(_DWORD *)v15) )
          {
            v16 = 1;
          }
          if ( (v2 & 1) != 0 )
          {
            v2 &= ~1u;
            CInputDest::~CInputDest((CInputDest *)v48, v11, v13);
          }
          v17 = *(_WORD *)(v10 + 172);
          if ( v16 )
          {
            NodeById = CTouchProcessor::FindNodeById(this, v17, 0, 0);
            if ( NodeById )
            {
              _InterlockedDecrement((volatile signed __int32 *)NodeById + 9);
              if ( *((int *)NodeById + 9) < 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13260);
              }
            }
            if ( (*(_DWORD *)(v10 + 180) & 0x40000) != 0 )
            {
              CTouchProcessor::ProcessRoutedAwayList(
                (CTouchProcessor *)this,
                *(_WORD *)(v10 + 172),
                1,
                p_SpinLock,
                v9,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
            }
            CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)p_SpinLock, v9);
            CTouchProcessor::CheckFreeOnDeparture(this, *(_WORD *)(v10 + 172));
          }
          else
          {
            *(_DWORD *)(v10 + 4) &= ~0x80u;
            v19 = CTouchProcessor::FindNodeById(this, v17, 0, 0);
            if ( v19 )
            {
              *((_DWORD *)v19 + 74) = 2;
            }
            ++v35;
            *(_QWORD *)(v10 + 192) = CInputDest::GetWindowHandle((CInputDest *)v44);
            CInputDest::operator=(v10 + 352, (__int64)v44, v20);
            *(_DWORD *)&v8[4 * v9] = 1;
          }
          v5 = v36;
        }
        CInputDest::~CInputDest((CInputDest *)v44, v11, v13);
        ExclusiveWaiters = (unsigned int)Blink->ExclusiveWaiters;
        ++v9;
      }
      while ( v9 < ExclusiveWaiters );
      v34 = v2;
    }
    v21 = 0;
    v37 = 0;
    if ( v5 )
    {
      if ( v8 )
      {
        v22 = 0;
        if ( ExclusiveWaiters )
        {
          do
          {
            if ( *(_DWORD *)&v8[4 * v22] )
            {
              v23 = *(_QWORD *)&Blink[2].ActiveCount;
              v24 = 0;
              v25 = v22;
              v26 = *(_QWORD *)(480LL * v22 + v23 + 192);
              if ( v22 >= ExclusiveWaiters )
              {
                goto LABEL_35;
              }
              do
              {
                v27 = 480LL * v25;
                if ( *(_DWORD *)&v8[4 * v25] && *(_QWORD *)(v27 + v23 + 192) == v26 )
                {
                  v28 = *(unsigned __int16 *)(v27 + v23 + 172);
                  v29 = v24++;
                  v5[v29] = v28;
                  *(_DWORD *)&v8[4 * v25] = 0;
                  v23 = *(_QWORD *)&Blink[2].ActiveCount;
                }
                ++v25;
              }
              while ( v25 < LODWORD(Blink->ExclusiveWaiters) );
              if ( !v24 )
              {
LABEL_35:
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13342);
              }
              v30 = PtiCurrent();
              v43[0] = *((_QWORD *)v30 + 48);
              *((_QWORD *)v30 + 48) = v43;
              v43[2] = GreDeleteFastMutex;
              v43[1] = v5;
              v31 = PtiCurrent();
              v41[0] = *((_QWORD *)v31 + 48);
              *((_QWORD *)v31 + 48) = v41;
              v42 = (__int64)GreDeleteFastMutex;
              v41[1] = v8;
              v32 = PtiCurrent();
              v39[0] = *((_QWORD *)v32 + 48);
              *((_QWORD *)v32 + 48) = v39;
              v40 = (__int64)CTouchProcessor::DereferencePointerInputFrame;
              v39[1] = (char *)Blink - 8;
              CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
                (CInpUnlockGuardExclusive *)v45,
                (struct CEResourceLock *)(this + 4),
                0LL);
              CTouchProcessor::SetManipulationInputTarget(
                (CTouchProcessor *)this,
                (int)Blink->SharedWaiters,
                v24,
                v5,
                0LL,
                (struct TELEMETRY_POINTER_FRAME_TIMES *)&Blink->ActiveEntries,
                0);
              CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v45);
              *((_QWORD *)PtiCurrent() + 48) = v39[0];
              v40 = -1LL;
              *((_QWORD *)PtiCurrent() + 48) = v41[0];
              v42 = -1LL;
              v33 = PtiCurrent();
              v21 = v24 + v37;
              v37 += v24;
              *((_QWORD *)v33 + 48) = v43[0];
            }
            ExclusiveWaiters = (unsigned int)Blink->ExclusiveWaiters;
            ++v22;
          }
          while ( v22 < ExclusiveWaiters );
          v2 = v34;
        }
        if ( v21 != v35 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13363);
        }
      }
      GreDeleteFastMutex((char *)v5);
    }
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
    }
    Blink = (PERESOURCE)Blink->SystemResourcesList.Blink;
    CTouchProcessor::UnreferenceFrameInt(this, (__int64)p_SpinLock);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v46);
}
