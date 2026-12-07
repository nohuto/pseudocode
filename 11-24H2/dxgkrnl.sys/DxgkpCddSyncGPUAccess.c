/*
 * XREFs of ?DxgkpCddSyncGPUAccess@@YAJPEAVDXGPROCESS@@IH@Z
 * Callers:
 *     ?DxgkCddSyncGPUAccess@@YAJPEAX0IH@Z
 *     ?VmBusCddSyncGpuAccess@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendCddSyncGpuAccess@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkpCddSyncGPUAccess(struct DXGPROCESS *a1, unsigned int a2, int a3)
{
  unsigned __int64 *v4; // rcx
  __int64 v5; // r12
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // r9
  int v9; // edx
  _EX_RUNDOWN_REF *v10; // rdx
  _EX_RUNDOWN_REF *v11; // rbx
  ULONG_PTR Count; // rsi
  unsigned __int64 *v13; // rcx
  _KEVENT *v14; // rbx
  __int64 v15; // r14
  int v16; // r8d
  unsigned int v17; // ebx
  DXGADAPTER *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  _EX_RUNDOWN_REF *v21; // rbx
  unsigned int v22; // edi
  unsigned __int64 *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  _EX_RUNDOWN_REF *v28; // [rsp+58h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v29; // [rsp+60h] [rbp-A0h] BYREF
  char v30[8]; // [rsp+68h] [rbp-98h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  ULONG_PTR v33; // [rsp+80h] [rbp-80h] BYREF
  char v34; // [rsp+88h] [rbp-78h]
  _QWORD v35[2]; // [rsp+90h] [rbp-70h] BYREF
  char v36; // [rsp+A0h] [rbp-60h]
  _BYTE v37[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v38[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v39; // [rsp+C8h] [rbp-38h]
  _BYTE v40[16]; // [rsp+F8h] [rbp-8h] BYREF
  DXGADAPTER *v41; // [rsp+108h] [rbp+8h]
  char v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]

  v4 = (unsigned __int64 *)((char *)a1 + 248);
  v5 = a2;
  PushLock = v4;
  v6 = 0;
  if ( v4 && (struct _KTHREAD *)v4[1] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireShared(PushLock);
  v32 = 1;
  v7 = ((unsigned int)v5 >> 6) & 0xFFFFFF;
  if ( v7 < *((_DWORD *)a1 + 74) )
  {
    v8 = *((_QWORD *)a1 + 35);
    if ( (((unsigned int)v5 >> 25) & 0x60) == (*(_BYTE *)(v8 + 16LL * v7 + 8) & 0x60)
      && (*(_DWORD *)(v8 + 16LL * v7 + 8) & 0x2000) == 0 )
    {
      v9 = *(_DWORD *)(v8 + 16LL * v7 + 8) & 0x1F;
      if ( v9 )
      {
        if ( v9 == 5 )
        {
          v10 = *(_EX_RUNDOWN_REF **)(v8 + 16LL * v7);
          goto LABEL_10;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v10 = 0LL;
LABEL_10:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v28, v10);
  v11 = v28;
  v29 = v28;
  v28 = 0LL;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v28);
  if ( !v11 )
  {
    v22 = -1073741811;
    WdLogSingleEntry2(3LL, v5, -1073741811LL);
    WdLogGlobalForLineNumber = 2120;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
    goto LABEL_31;
  }
  Count = v11[1].Count;
  if ( v32 == 1 )
  {
    v13 = PushLock;
    v32 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v13, 0);
  }
  else
  {
    if ( v32 != 2 )
    {
      goto LABEL_14;
    }
    v24 = PushLock;
    v32 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v24, 0);
  }
  KeLeaveCriticalRegion();
LABEL_14:
  v14 = *(_KEVENT **)(Count + 16);
  v33 = Count;
  v34 = 1;
  if ( !KeReadStateEvent(v14 + 5) )
  {
    KeWaitForSingleObject(&v14[5], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Count + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(Count + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventBlockThread, v26, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Count + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(Count + 16) + 16LL));
  }
  v15 = *(_QWORD *)(*(_QWORD *)(Count + 16) + 16LL);
  v35[1] = v15;
  _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24));
  v35[0] = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
  v36 = 1;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v37, (struct DXGADAPTER *const)v15, 0LL);
  v17 = v16 + 4;
  if ( v42 )
  {
    WdLogSingleEntry5(0LL, 275LL, (unsigned int)(v16 + 4), (__int64)v40, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v18 = v41;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v41 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v41 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventBlockThread, v20, 72);
      }
      KeWaitForSingleObject((char *)v41 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v41, 0LL);
    v18 = v41;
  }
  v43 = 0LL;
  v42 = 1;
  if ( *((_DWORD *)v18 + 50) != 1 )
  {
    goto LABEL_40;
  }
  if ( v39 != v41 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v38, 0LL);
    if ( *((_DWORD *)v39 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v38);
LABEL_40:
      COREACCESS::Release((COREACCESS *)v40);
      v22 = -1073741130;
      WdLogSingleEntry3(v17, -1073741130LL, v15, (__int64)a1);
      WdLogGlobalForLineNumber = 2149;
LABEL_50:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v35);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v33);
      goto LABEL_31;
    }
  }
  v37[1] = 1;
  if ( !*(_QWORD *)(v15 + 3176) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2153;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      2153LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_BYTE *)(v15 + 209) )
  {
    v22 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddSyncGpuAccess(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v15 + 4712),
            a1,
            HIDWORD(v29[2].Ptr),
            a3 != 0);
    goto LABEL_50;
  }
  v21 = v29;
  if ( v29[3].Count )
  {
    if ( a3 )
    {
      v6 = 1;
      *(_DWORD *)(v29[6].Count + 4) &= ~0x400u;
    }
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v37);
    ExReleaseResourceLite(*(PERESOURCE *)(Count + 136));
    KeLeaveCriticalRegion();
    v22 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 3176)
                                                                                                + 760LL)
                                                                                    + 8LL)
                                                                        + 576LL))(
            *(_QWORD *)(*(_QWORD *)(v15 + 3176) + 768LL),
            v21[3].Count,
            v5 & 0x3F,
            v6);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v15);
  }
  else
  {
    v22 = -1073741811;
    WdLogSingleEntry3(3LL, v5, (__int64)v29, -1073741811LL);
    WdLogGlobalForLineNumber = 2167;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v35);
    ExReleaseResourceLite(*(PERESOURCE *)(Count + 136));
    KeLeaveCriticalRegion();
  }
LABEL_31:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v29);
  return v22;
}
