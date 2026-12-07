/*
 * XREFs of ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 * Callers:
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??4CPointerInfoNode@@QEAAAEAU0@AEBU0@@Z
 *     ??4CPointerQFrame@@QEAAAEAU0@AEBU0@@Z
 *     ?AllocPointerInfoNodeList@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@K@Z
 *     ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 *     ?CopyRawDataList@CTouchProcessor@@IEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerInputFrame *__fastcall CTouchProcessor::CopyPTPPointerInputFrame(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        void *a3)
{
  int v4; // r12d
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  struct CPointerInputFrame *v12; // rax
  __int128 v13; // xmm1
  struct CPointerInfoNode *v14; // rax
  CTouchProcessor *v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  unsigned int v24; // ebx
  unsigned int v25; // edx
  struct CPointerQFrame *v26; // rax
  __int64 v27; // r8
  unsigned int i; // ebx
  struct CPointerRawData *v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // r14d
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  int (*v42)(void); // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  void (__fastcall *v47)(__int64); // rax
  __int64 v49; // rax
  __int64 v50; // rax
  _QWORD v51[2]; // [rsp+28h] [rbp-E0h] BYREF
  PERESOURCE *v52[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h]
  PERESOURCE *v54; // [rsp+60h] [rbp-A8h]
  _OWORD v55[13]; // [rsp+68h] [rbp-A0h] BYREF

  v52[0] = 0LL;
  LOBYTE(v53) = 0;
  v4 = (int)a3;
  v54 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v52, v6, v7);
  v8 = Win32AllocPoolZInitImpl(256LL, 0x108uLL, 1718645589LL);
  v9 = v8;
  if ( !v8 )
  {
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v52);
    ExReleaseResourceAndLeaveCriticalRegion(*v54);
    return 0LL;
  }
  v10 = 2LL;
  v11 = (_OWORD *)v8;
  v12 = a2;
  do
  {
    *v11 = *(_OWORD *)v12;
    v11[1] = *((_OWORD *)v12 + 1);
    v11[2] = *((_OWORD *)v12 + 2);
    v11[3] = *((_OWORD *)v12 + 3);
    v11[4] = *((_OWORD *)v12 + 4);
    v11[5] = *((_OWORD *)v12 + 5);
    v11[6] = *((_OWORD *)v12 + 6);
    v11 += 8;
    v13 = *((_OWORD *)v12 + 7);
    v12 = (struct CPointerInputFrame *)((char *)v12 + 128);
    *(v11 - 1) = v13;
    --v10;
  }
  while ( v10 );
  *(_QWORD *)v11 = *(_QWORD *)v12;
  *(_QWORD *)(v9 + 16) = v9 + 8;
  *(_QWORD *)(v9 + 8) = v9 + 8;
  *(_QWORD *)(v9 + 32) = v9 + 24;
  *(_QWORD *)(v9 + 24) = v9 + 24;
  *(_QWORD *)(v9 + 256) = 0LL;
  *(_QWORD *)(v9 + 240) = 0LL;
  *(_QWORD *)(v9 + 248) = 0LL;
  *(_QWORD *)(v9 + 232) = 0LL;
  v14 = CTouchProcessor::AllocPointerInfoNodeList(this, *((_DWORD *)a2 + 12));
  *(_QWORD *)(v9 + 240) = v14;
  if ( !v14 )
  {
    goto LABEL_21;
  }
  memset(&v55[4], 0, 0x90uLL);
  v16 = v55[5];
  *(_OWORD *)(v9 + 72) = v55[4];
  v17 = v55[6];
  *(_OWORD *)(v9 + 88) = v16;
  v18 = v55[7];
  *(_OWORD *)(v9 + 104) = v17;
  v19 = v55[8];
  *(_OWORD *)(v9 + 120) = v18;
  v20 = v55[9];
  *(_OWORD *)(v9 + 136) = v19;
  v21 = v55[10];
  *(_OWORD *)(v9 + 152) = v20;
  v22 = v55[11];
  *(_OWORD *)(v9 + 168) = v21;
  v23 = v55[12];
  *(_OWORD *)(v9 + 184) = v22;
  *(_OWORD *)(v9 + 200) = v23;
  *(LARGE_INTEGER *)(v9 + 72) = KeQueryPerformanceCounter(0LL);
  v24 = 0;
  v25 = *((_DWORD *)a2 + 12);
  if ( v25 )
  {
    do
    {
      CPointerInfoNode::operator=(*(_QWORD *)(v9 + 240) + 480LL * v24, 480LL * v24 + *((_QWORD *)a2 + 30));
      v25 = *((_DWORD *)a2 + 12);
      ++v24;
    }
    while ( v24 < v25 );
  }
  v26 = CTouchProcessor::AllocPointerQFrameList(this, v25);
  *(_QWORD *)(v9 + 248) = v26;
  if ( !v26 )
  {
    goto LABEL_21;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 12); ++i )
  {
    CPointerQFrame::operator=(*(_QWORD *)(v9 + 248) + 160LL * i, 160LL * i + *((_QWORD *)a2 + 31), v27);
  }
  if ( *((_QWORD *)a2 + 29) )
  {
    v29 = CTouchProcessor::CopyRawDataList(this, a2);
    *(_QWORD *)(v9 + 232) = v29;
    if ( !v29 )
    {
LABEL_21:
      v49 = *(_QWORD *)(v9 + 240);
      if ( v49 )
      {
        if ( v49 == *((_QWORD *)a2 + 30) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3066);
        }
        CTouchProcessor::FreePointerInfoList(v15, *(struct CPointerInfoNode **)(v9 + 240), *(unsigned int *)(v9 + 48));
      }
      v50 = *(_QWORD *)(v9 + 248);
      if ( v50 )
      {
        if ( v50 == *((_QWORD *)a2 + 31) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3071);
        }
        CTouchProcessor::FreePointerQFrameList(v15, *(struct CPointerQFrame **)(v9 + 248), *(unsigned int *)(v9 + 48));
      }
      GreDeleteFastMutex((char *)v9);
      CInpLockGuardExclusive::~CInpLockGuardExclusive(v52);
      return 0LL;
    }
  }
  v30 = HMValidateHandleNoSecure(v4, 19);
  if ( !v30 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3047);
  }
  v51[1] = *(_QWORD *)(v30 + 480);
  v51[0] = v9 + 256;
  HMAssignmentLock((__int64)v51, 0LL);
  v33 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 17776);
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v55,
    (PERESOURCE *)(v33 + 8),
    0LL);
  v36 = (*(_DWORD *)v33)++;
  if ( v36 == -1 )
  {
    *(_DWORD *)v33 = 1;
    v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 20328);
    v42 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38, v40, v41) + 48) + 5992LL);
    if ( v42 )
    {
      if ( v42() >= 0 )
      {
        v47 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v44, v43, v45, v46) + 48) + 6000LL);
        if ( v47 )
        {
          v47(v37);
        }
      }
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded((PERESOURCE **)v55);
  *((_DWORD *)a2 + 10) = v36;
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v52);
  return (struct CPointerInputFrame *)v9;
}
