/*
 * XREFs of ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 * Callers:
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 *     ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?VmBusOpenAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::CreateHandle(DXGADAPTER *this, struct DXGPROCESS *a2, unsigned int *a3)
{
  int v3; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rbp
  unsigned __int64 *v12; // r12
  _QWORD *v13; // rbx
  __int64 result; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r12
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  int v19; // eax
  bool v20; // [rsp+98h] [rbp+10h]
  __int64 v21; // [rsp+A0h] [rbp+18h]

  v3 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3327;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 3327LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( *((_DWORD *)this + 50) != 1 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741130LL);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 3339;
    return result;
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)a2 + 248), v7, v8);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
  }
  *((_QWORD *)a2 + 32) = KeGetCurrentThread();
  v9 = HMGRTABLE::AllocHandle((unsigned int *)a2 + 70, (__int64)this, 1, 0, 0);
  *((_QWORD *)a2 + 32) = 0LL;
  v10 = v9;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
  KeLeaveCriticalRegion();
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 397);
    if ( !v11 )
    {
LABEL_12:
      *a3 = v10;
      return 0LL;
    }
    v12 = (unsigned __int64 *)(v11 + 72);
    v20 = (*((_DWORD *)a2 + 102) & 0x80) != 0;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v11 + 72), 0);
    *(_QWORD *)(v11 + 80) = KeGetCurrentThread();
    v21 = *(unsigned int *)(*(_QWORD *)(v11 + 16) + 240LL);
    v13 = *(_QWORD **)(*((_QWORD *)a2 + 6) + 8 * v21);
    if ( !v13 )
    {
      v15 = operator new(0xC8uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v13 = v15;
      if ( !v15 )
      {
        v3 = -1073741801;
LABEL_11:
        v12[1] = 0LL;
        ExReleasePushLockExclusiveEx(v12, 0);
        KeLeaveCriticalRegion();
        if ( v3 >= 0 )
        {
          goto LABEL_12;
        }
        DXGPROCESS::CloseAdapter(a2, (struct ADAPTER_RENDER *)v11);
        DXGPROCESS::FreeResourceHandleNoRefSafe(a2, v10);
        goto LABEL_25;
      }
      v15[1] = 0LL;
      *((_DWORD *)v15 + 4) = 0;
      v15[3] = 0LL;
      v15[4] = 0LL;
      v15[5] = 0LL;
      v15[6] = 0LL;
      v15[7] = 0LL;
      v15[8] = 0LL;
      v15[9] = 0LL;
      v15[10] = 0LL;
      *((_DWORD *)v15 + 26) = 0;
      *((_WORD *)v15 + 54) = 0;
      v15[14] = 0LL;
      v15[15] = 0LL;
      *((_DWORD *)v15 + 32) = 0;
      v16 = v15 + 11;
      *((_DWORD *)v15 + 33) = 1;
      v17 = v15 + 17;
      v17[1] = v17;
      *v17 = v17;
      v13[8] = a2;
      v13[10] = v11;
      if ( *(struct _KTHREAD **)(v11 + 80) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4648;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_OpenAdapterLock.IsExclusiveOwner()",
          4648LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v18 = *(_QWORD **)(v11 + 304);
      if ( *v18 != v11 + 296 )
      {
        __fastfail(3u);
      }
      v13[12] = v18;
      *v16 = v11 + 296;
      *v18 = v16;
      *(_QWORD *)(v11 + 304) = v16;
      v12 = (unsigned __int64 *)(v11 + 72);
      ++*(_DWORD *)(v11 + 312);
      *(_QWORD *)(*((_QWORD *)a2 + 6) + 8 * v21) = v13;
    }
    ++*((_DWORD *)v13 + 14);
    if ( v20 )
    {
      v19 = DXGPROCESS_RENDER_ADAPTER_INFO::Initialize(
              (DXGPROCESS_RENDER_ADAPTER_INFO *)v13,
              a2,
              (struct ADAPTER_RENDER *)v11);
      v3 = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry1(3LL, v19);
        WdLogGlobalForLineNumber = 2748;
      }
    }
    goto LABEL_11;
  }
  v3 = -1073741801;
LABEL_25:
  DXGADAPTER::ReleaseReferenceNoTracking(this);
  return (unsigned int)v3;
}
