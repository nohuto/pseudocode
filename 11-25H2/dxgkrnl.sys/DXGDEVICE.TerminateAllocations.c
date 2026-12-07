/*
 * XREFs of ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DeleteTerminationTracker@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DxgkUnreferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     ?VidMmIsAllocationAccessPending@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::TerminateAllocations(
        DXGDEVICE *this,
        struct DXGRESOURCE *a2,
        int a3,
        struct DXGALLOCATION *a4,
        PERESOURCE **a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  BOOL v6; // r12d
  struct DXGALLOCATION *v7; // rdi
  BOOL v9; // esi
  __int64 v11; // r13
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  _QWORD *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rdi
  struct DXGTERMINATIONTRACKER *v23; // rsi
  char v24; // r12
  unsigned __int64 v25; // r15
  void *v26; // rcx
  PERESOURCE *v27; // rcx
  struct DXGALLOCATION *v28; // r9
  __int64 v29; // rdi
  struct DXGPROCESS *Current; // rbp
  unsigned int v31; // r8d
  unsigned int v32; // ecx
  __int64 v33; // r9
  int v34; // edx
  __int64 v35; // rbp
  unsigned int v36; // edx
  __int64 v37; // rdx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v40; // r15
  struct DXGPROCESS *v41; // r12
  __int64 v42; // rdx
  __int64 v43; // r8
  PERESOURCE *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r15
  __int64 v48; // rdx
  __int64 v49; // r8
  ADAPTER_RENDER *v50; // rcx
  struct DXGTHREAD *v51; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  const char *v54; // rdx
  __int64 v55; // [rsp+50h] [rbp-58h]
  _BYTE v56[80]; // [rsp+58h] [rbp-50h] BYREF
  int v57; // [rsp+B0h] [rbp+8h]
  char v59; // [rsp+C0h] [rbp+18h]

  v55 = 0LL;
  v6 = *((_DWORD *)this + 116) == 2;
  v57 = 0;
  v7 = a4;
  v9 = (*(_BYTE *)&a6.0 & 2) == 0;
  v11 = 0LL;
  while ( v7 )
  {
    v12 = *(_DWORD *)(*((_QWORD *)v7 + 6) + 4LL);
    if ( (v12 & 0x2B) != 0
      || (*((_DWORD *)v7 + 18) & 0x800) != 0
      || (v12 & 0x20000800) != 0
      || (v13 = *((_QWORD *)this + 2), *(_BYTE *)(*(_QWORD *)(v13 + 16) + 209LL))
      || (v14 = *((_QWORD *)v7 + 3)) == 0 )
    {
      v9 = 0;
      break;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v13 + 760) + 8LL) + 584LL))(v14, 0LL);
    if ( !v15 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1015;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IndividualAllocationSize > 0",
        1015LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v11 += v15;
    v55 = v11;
    v57 += (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 592LL))(*((_QWORD *)v7 + 3));
    if ( v6 && (*(_BYTE *)&a6.0 & 1) == 0 )
    {
      if ( (unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationAccessPending(
                              *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                              *((struct VIDMM_MULTI_ALLOC **)v7 + 3)) )
      {
        v6 = 0;
      }
    }
    v7 = (struct DXGALLOCATION *)*((_QWORD *)v7 + 8);
  }
  v16 = a3;
  if ( a3 )
  {
    if ( this != (DXGDEVICE *)-240LL && *((struct _KTHREAD **)this + 31) == KeGetCurrentThread() )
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
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 30, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGDEVICE *)((char *)this + 240), v17, v18);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 30, 0);
    }
    *((_QWORD *)this + 31) = KeGetCurrentThread();
    if ( a2 == *((struct DXGRESOURCE **)this + 7) || *((_QWORD *)a2 + 4) )
    {
      v19 = *((_QWORD *)a2 + 5);
      v20 = (_QWORD *)((char *)this + 56);
      if ( v19 )
      {
        v20 = (_QWORD *)((char *)this + 56);
        *(_QWORD *)(v19 + 32) = *((_QWORD *)a2 + 4);
      }
      v21 = *((_QWORD *)a2 + 4);
      if ( v21 )
      {
        *(_QWORD *)(v21 + 40) = *((_QWORD *)a2 + 5);
      }
      else
      {
        if ( *((struct DXGRESOURCE **)this + 7) != a2 )
        {
          WdLogSingleEntry0(1LL, 0LL, (char *)this + 56);
          WdLogGlobalForLineNumber = 9218;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pResourceList == pResource",
            9218LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *v20 = *((_QWORD *)a2 + 5);
      }
      v16 = a3;
    }
    *((_QWORD *)this + 31) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 30, 0);
    KeLeaveCriticalRegion();
  }
  if ( !v9 || v6 || (!v16 || !*((_QWORD *)a2 + 3)) && a2 )
  {
    goto LABEL_84;
  }
  v22 = *((_QWORD *)this + 2);
  v23 = (struct DXGTERMINATIONTRACKER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(v22 + 1536));
  if ( !v23 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 4924;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for deferred allocation tracker, destroying allocation synchronously.",
      4924LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_84:
    if ( v16 )
    {
      if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1815;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetRenderCore()->IsCoreResourceSharedOwner()",
          1815LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(v50, a2, a5);
      DXGDEVICE::DestroyAllocations(this, a2, 1, *((struct DXGALLOCATION **)a2 + 3), a5, a6);
      DXGRESOURCE::`scalar deleting destructor'(a2);
    }
    else
    {
      DXGDEVICE::DestroyAllocations(this, a2, 0, a4, a5, a6);
    }
    return;
  }
  v24 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v22 + 1392), 0);
  *(_QWORD *)(v22 + 1400) = KeGetCurrentThread();
  v25 = *(_QWORD *)(v22 + 1376) + v55;
  if ( ((*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) != 0 || v25 <= *((_QWORD *)DXGGLOBAL::GetGlobal() + 114))
    && v25 >= *(_QWORD *)(v22 + 1376) )
  {
    v24 = 1;
    *(_QWORD *)(v22 + 1376) = v25;
  }
  *(_QWORD *)(v22 + 1400) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v22 + 1392), 0);
  KeLeaveCriticalRegion();
  if ( !v24 )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 4915;
    ADAPTER_RENDER::DeleteTerminationTracker((_PAGED_LOOKASIDE_LIST *)v22, v23);
    v16 = a3;
    goto LABEL_84;
  }
  *((_QWORD *)v23 + 1) = a4;
  *(_QWORD *)v23 = a2;
  v26 = *(void **)(*((_QWORD *)this + 5) + 56LL);
  *((_QWORD *)v23 + 5) = v55;
  *((_QWORD *)v23 + 2) = v26;
  *((_QWORD *)v23 + 3) = this;
  *((struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)v23 + 12) = a6;
  *((_DWORD *)v23 + 8) = v57;
  ObfReferenceObject(v26);
  v29 = *(_QWORD *)v23;
  v59 = 0;
  if ( *(_QWORD *)v23 )
  {
    Current = DXGPROCESS::GetCurrent();
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v56,
      (struct _KTHREAD **)Current);
    v31 = *(_DWORD *)(v29 + 16);
    v32 = (v31 >> 6) & 0xFFFFFF;
    if ( v32 < *((_DWORD *)Current + 74) )
    {
      v33 = *((_QWORD *)Current + 35);
      v34 = *(_DWORD *)(v33 + 16LL * v32 + 8);
      if ( ((v31 >> 25) & 0x60) == (v34 & 0x60) && (v34 & 0x2000) == 0 && (v34 & 0x1F) != 0 )
      {
        *(_DWORD *)(v33 + 16LL * ((v31 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v29 + 72));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v56);
    if ( a5 && !DXGADAPTER::IsCoreResourceExclusiveOwner(a5[3]) )
    {
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v29 + 72));
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a5, v54);
    }
    else
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v29 + 72));
    }
    DXGPROCESS::FreeResourceHandleNoRefSafe(Current, *(_DWORD *)(v29 + 16));
  }
  v35 = *((_QWORD *)v23 + 1);
  if ( v35 )
  {
    do
    {
      v36 = *(_DWORD *)(*(_QWORD *)(v35 + 48) + 4LL);
      if ( (v36 & 0x2000) != 0 && *(_QWORD *)(v35 + 24) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(
          (struct _KTHREAD **)this,
          (v36 >> 6) & 0xF,
          (struct DXGALLOCATION *)v35);
      }
      v37 = *(unsigned int *)(*(_QWORD *)(v35 + 48) + 4LL);
      if ( (v37 & 0x200B) != 0 )
      {
        DXGDEVICE::TestAndSetDisplayedPrimary(
          (struct _KTHREAD **)this,
          ((unsigned int)v37 >> 6) & 0xF,
          (const struct DXGALLOCATION *)v35,
          v28);
      }
      CurrentProcess = PsGetCurrentProcess(v27, v37);
      ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
      v40 = (struct DXGPROCESS *)ProcessDxgProcess;
      if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
      {
        v51 = DXGTHREAD::GetCurrent();
        if ( v51 )
        {
          v41 = (struct DXGPROCESS *)*((_QWORD *)v51 + 3);
          if ( v41 )
          {
            goto LABEL_54;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          v41 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
          if ( v41 )
          {
            goto LABEL_54;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 3012;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find DXGPROCESS",
            3012LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      v41 = v40;
LABEL_54:
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v41 + 31, 0) )
      {
        DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v41 + 248), v42, v43);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v41 + 31, 0);
      }
      *((_QWORD *)v41 + 32) = KeGetCurrentThread();
      HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)v41 + 280), *(_DWORD *)(v35 + 16));
      DxgkUnreferenceDxgAllocation((_EX_RUNDOWN_REF *)v35);
      *((_QWORD *)v41 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v41 + 31, 0);
      KeLeaveCriticalRegion();
      if ( !a5
        || (v44 = a5[3], KeGetCurrentThread() == (struct _KTHREAD *)v44[23])
        || ExIsResourceAcquiredExclusiveLite(v44[21]) )
      {
        ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v35 + 88));
      }
      else
      {
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)a5);
        ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v35 + 88));
        if ( *((_BYTE *)a5 + 144) )
        {
          COREACCESS::AcquireShared((COREACCESS *)(a5 + 9), 0LL);
        }
        if ( *((_BYTE *)a5 + 32) )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)(a5 + 1), 0LL, 0LL);
          WdLogGlobalForLineNumber = 7699;
        }
        v27 = a5[3];
        if ( KeGetCurrentThread() != (struct _KTHREAD *)v27[23] )
        {
          if ( !KeReadStateEvent((PRKEVENT)v27 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v45, &EventBlockThread, v46, 72);
            }
            KeWaitForSingleObject(a5[3] + 6, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared((DXGADAPTER *)a5[3], 0LL);
        }
        a5[5] = 0LL;
        *((_BYTE *)a5 + 32) = 1;
      }
      v47 = *(_QWORD *)(v35 + 64);
      if ( *(_QWORD *)(v35 + 24) )
      {
        if ( !v59 )
        {
          v59 = 1;
          if ( this != (DXGDEVICE *)-176LL && *((struct _KTHREAD **)this + 23) == KeGetCurrentThread() )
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
          KeEnterCriticalRegion();
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 22, 0) )
          {
            DXGPUSHLOCK::LogEvent((DXGDEVICE *)((char *)this + 176), v48, v49);
            ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 22, 0);
          }
          *((_QWORD *)this + 23) = KeGetCurrentThread();
          if ( ++*((_DWORD *)this + 480) == 1 )
          {
            KeClearEvent(*((PRKEVENT *)this + 241));
          }
          *((_QWORD *)this + 23) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)this + 22, 0);
          KeLeaveCriticalRegion();
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct DXGTERMINATIONTRACKER *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                                                               + 128LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
          *(_QWORD *)(v35 + 24),
          (*(_DWORD *)(*(_QWORD *)(v35 + 48) + 4LL) >> 6) & 0xF,
          a6.Value,
          v23);
      }
      v35 = v47;
    }
    while ( v47 );
  }
}
