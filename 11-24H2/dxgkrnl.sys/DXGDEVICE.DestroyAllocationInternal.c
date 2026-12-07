/*
 * XREFs of ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DestroyStagingBuffer@BLTQUEUE@@QEAAXXZ
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyVirtualGpuCoreState@DXGK_VIRTUAL_GPU_GPUP@@UEAAXXZ
 *     ?DxgkCddDestroyAllocation@@YAJII@Z
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromList@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@PEAPEAV2@@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DestroyAllocationInternal(
        DXGDEVICE *this,
        unsigned int a2,
        struct DXGALLOCATION **a3,
        struct DXGRESOURCE *a4,
        PERESOURCE **a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct DXGALLOCATION *v13; // rdi
  int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  struct DXGALLOCATION *v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct DXGRESOURCE *v25; // rsi
  _QWORD *v26; // rax
  struct DXGALLOCATION *v27; // r9
  _QWORD *v28; // rax
  struct DXGALLOCATION *v29; // r9
  DXG_GUEST_VIRTUALGPU_VMBUS *v30; // r12
  int v31; // edi
  struct DXGPROCESS *Current; // rax
  struct DXGALLOCATION **v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // [rsp+50h] [rbp-38h] BYREF
  char v37; // [rsp+58h] [rbp-30h]

  v7 = 0LL;
  v8 = a2;
  v11 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v11 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v11 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6680;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderAdapter()->IsCoreResourceSharedOwner()",
      6680LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(v12 + 209) )
  {
    v30 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v12 + 4712);
    if ( a4 )
    {
      LODWORD(v7) = *((_DWORD *)a4 + 5);
    }
    v31 = *((_DWORD *)this + 118);
    Current = DXGPROCESS::GetCurrent();
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(v30, *((_DWORD *)Current + 122), v31, v7, v8, a3, a6, a5);
    v7 = 0LL;
    if ( a4 )
    {
      *((_DWORD *)a4 + 5) = 0;
    }
    if ( (_DWORD)v8 )
    {
      v33 = a3;
      v34 = v8;
      do
      {
        v35 = (__int64)*v33++;
        *(_BYTE *)(v35 + 128) &= ~4u;
        --v34;
      }
      while ( v34 );
    }
  }
  if ( a4 )
  {
    DXGDEVICE::TerminateAllocations(this, a4, 1, *((struct DXGALLOCATION **)a4 + 3), a5, a6);
  }
  else
  {
    v13 = 0LL;
    v14 = 0;
    if ( this != (DXGDEVICE *)-208LL && *((struct _KTHREAD **)this + 27) == KeGetCurrentThread() )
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
    v36 = 0LL;
    v37 = 0;
    if ( (_DWORD)v8 && *a3 && (v15 = *((_QWORD *)*a3 + 5)) != 0 )
    {
      v36 = v15 + 80;
      if ( v15 == -80 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 658;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 658LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v36);
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 26, 0) )
      {
        DXGPUSHLOCK::LogEvent((DXGDEVICE *)((char *)this + 208), v16, v17);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 26, 0);
      }
      v14 = 2;
      *((_QWORD *)this + 27) = KeGetCurrentThread();
    }
    if ( (_DWORD)v8 )
    {
      v7 = v8;
      do
      {
        v18 = *a3;
        if ( *a3 )
        {
          if ( *((_DWORD *)this + 152) == 1 )
          {
            v19 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
            if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v19 + 184)
              && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v19 + 168)) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8559;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_ExecutionState != DXGDEVICEEXECUTION_ACTIVE || GetRenderCore()->IsCoreResourceSharedOwner()",
                8559LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          v20 = *((_QWORD *)v18 + 5);
          if ( v20 )
          {
            DXGDEVICE::RemoveAllocationFromList(this, v18, (struct DXGALLOCATION **)(v20 + 24));
          }
          else
          {
            if ( *((_DWORD *)this + 152) == 1 )
            {
              v21 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
              if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v21 + 184)
                && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v21 + 168)) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 8529;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_ExecutionState != DXGDEVICEEXECUTION_ACTIVE || GetRenderCore()->IsCoreResourceSharedOwner()",
                  8529LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            v22 = *((_QWORD *)v18 + 8);
            if ( v22 )
            {
              *(_QWORD *)(v22 + 56) = *((_QWORD *)v18 + 7);
            }
            v23 = *((_QWORD *)v18 + 7);
            v24 = *((_QWORD *)v18 + 8);
            if ( v23 )
            {
              *(_QWORD *)(v23 + 64) = v24;
            }
            else
            {
              *((_QWORD *)this + 6) = v24;
            }
            *((_QWORD *)v18 + 7) = 0LL;
          }
          *((_QWORD *)v18 + 8) = v13;
          v13 = v18;
        }
        else
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 8703;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAllocation != NULL", 8703LL, 0LL, 0LL, 0LL, 0LL);
        }
        ++a3;
        --v7;
      }
      while ( v7 );
    }
    if ( v37 != (_BYTE)v7 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v36);
    }
    if ( v14 == 2 )
    {
      *((_QWORD *)this + 27) = v7;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 26, 0);
      KeLeaveCriticalRegion();
    }
    if ( v13 )
    {
      v25 = (struct DXGRESOURCE *)*((_QWORD *)v13 + 5);
      if ( v25 )
      {
        do
        {
          v28 = (_QWORD *)((char *)v13 + 64);
          v29 = v13;
          v13 = (struct DXGALLOCATION *)*((_QWORD *)v13 + 8);
          *v28 = v7;
          DXGDEVICE::TerminateAllocations(this, v25, 0, v29, a5, a6);
        }
        while ( v13 );
      }
      else
      {
        do
        {
          v26 = (_QWORD *)((char *)v13 + 64);
          v27 = v13;
          v13 = (struct DXGALLOCATION *)*((_QWORD *)v13 + 8);
          *v26 = v7;
          DXGDEVICE::TerminateAllocations(this, 0LL, 0, v27, a5, a6);
        }
        while ( v13 );
      }
    }
  }
}
