/*
 * XREFs of ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?VmBusCloseAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCloseAdapterImpl
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DestroyHandle(struct DXGPROCESS *this, unsigned int a2)
{
  struct _KTHREAD **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  HMGRTABLE *v8; // rsi
  __int64 v9; // rdi
  int v10; // edx
  __int64 v11; // rdi
  __int64 v12; // r13
  volatile signed __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r14
  __int64 v20; // r8
  __int64 v21; // rdi
  int v22; // edx
  _BYTE v23[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v24; // [rsp+68h] [rbp-21h]
  DXGADAPTER *v25; // [rsp+70h] [rbp-19h]
  char v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]

  v2 = (struct _KTHREAD **)((char *)this + 248);
  if ( this )
  {
    if ( this == (struct DXGPROCESS *)-248LL )
    {
      goto LABEL_5;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3389;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 3389LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v2[1] == KeGetCurrentThread() )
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
LABEL_5:
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v2, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v2, v5, v6);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v2, 0);
  }
  v2[1] = KeGetCurrentThread();
  v7 = (a2 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)this + 102) & 0x100) != 0 )
  {
    v19 = *((_QWORD *)this + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v19 + 248));
    if ( (unsigned int)v7 < *(_DWORD *)(v19 + 296) )
    {
      v20 = *(_QWORD *)(v19 + 280);
      v21 = 2 * v7;
      if ( ((a2 >> 25) & 0x60) == (*(_BYTE *)(v20 + 8 * v21 + 8) & 0x60)
        && (*(_DWORD *)(v20 + 8 * v21 + 8) & 0x2000) == 0 )
      {
        v22 = *(_DWORD *)(v20 + 8 * v21 + 8) & 0x1F;
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            v11 = *(_QWORD *)(v20 + 8 * v21);
LABEL_47:
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 248), 0);
            KeLeaveCriticalRegion();
            v8 = (struct DXGPROCESS *)((char *)this + 280);
            goto LABEL_14;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v11 = 0LL;
    goto LABEL_47;
  }
  v8 = (struct DXGPROCESS *)((char *)this + 280);
  if ( (unsigned int)v7 < *((_DWORD *)this + 74) )
  {
    v9 = 2 * v7;
    if ( ((a2 >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)v8 + 8 * v9 + 8) & 0x60)
      && (*(_DWORD *)(*(_QWORD *)v8 + 8 * v9 + 8) & 0x2000) == 0 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)v8 + 8 * v9 + 8) & 0x1F;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v11 = *(_QWORD *)(*(_QWORD *)v8 + 8 * v9);
          goto LABEL_14;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v11 = 0LL;
LABEL_14:
  if ( v11 )
  {
    HMGRTABLE::FreeHandle(v8, a2);
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
    KeLeaveCriticalRegion();
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v11 + 136), 0);
    _InterlockedAdd((volatile signed __int32 *)(v11 + 152), 1u);
    v12 = *(_QWORD *)(v11 + 3176);
    if ( v12 )
    {
      if ( *(_DWORD *)(v11 + 240) == -1 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3419;
      }
      else
      {
        v13 = *(volatile signed __int64 **)(v12 + 16);
        v25 = (DXGADAPTER *)v13;
        v26 = 0;
        v27 = 0LL;
        if ( v13 )
        {
          _InterlockedIncrement64(v13 + 3);
          v24 = -1LL;
        }
        while ( 1 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 72), 0);
          *(_QWORD *)(v12 + 80) = KeGetCurrentThread();
          v14 = *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * *(unsigned int *)(*(_QWORD *)(v12 + 16) + 240LL));
          if ( !v14 )
          {
            break;
          }
          if ( !*(_DWORD *)(v14 + 56) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2789;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAdapterInfo->AdapterInfoReferenceCount > 0",
              2789LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*(_DWORD *)(v14 + 56))-- != 1 )
          {
            break;
          }
          if ( v12 != *(_QWORD *)(v14 + 80) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2792;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pRenderCore == pAdapterInfo->pRenderCore",
              2792LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( !*(_BYTE *)(v14 + 109) || DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v12 + 16)) )
          {
            DXGPROCESS::DestroyAdapterInfo(this, (struct DXGPROCESS_RENDER_ADAPTER_INFO *)v14);
            break;
          }
          ++*(_DWORD *)(v14 + 56);
          *(_QWORD *)(v12 + 80) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 72), 0);
          KeLeaveCriticalRegion();
          if ( v26 )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v23, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7687;
          }
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v25 + 23) )
          {
            if ( !KeReadStateEvent((PRKEVENT)v25 + 2) )
            {
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v17, &EventBlockThread, v18, 72);
              }
              KeWaitForSingleObject((char *)v25 + 48, Executive, 0, 0, 0LL);
            }
            DXGADAPTER::AcquireCoreResourceShared(v25, 0LL);
          }
          v27 = 0LL;
          v26 = 1;
        }
        *(_QWORD *)(v12 + 80) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 72), 0);
        KeLeaveCriticalRegion();
        COREACCESS::~COREACCESS((COREACCESS *)v23);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v11 + 136), 0);
    KeLeaveCriticalRegion();
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v11 + 16), (struct DXGADAPTER *)v11);
    }
    return 0LL;
  }
  else
  {
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
    KeLeaveCriticalRegion();
    return 3221225485LL;
  }
}
