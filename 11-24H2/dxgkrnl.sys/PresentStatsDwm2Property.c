/*
 * XREFs of ?PresentStatsDwm2Property@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_STATS_DWM2@@@Z
 * Callers:
 *     NtDxgkGetProperties
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?QueryPresentStatsDWM@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PresentStatsDwm2Property(struct _KTHREAD **a1, struct _D3DKMT_PROPERTIES_PRESENT_STATS_DWM2 *a2)
{
  unsigned int v2; // edi
  volatile signed __int32 *v3; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // rax
  volatile signed __int64 *v13; // rsi
  __int64 v14; // rbx
  struct DXGADAPTER *v15; // rsi
  __int64 v16; // rax
  struct _D3DKMT_PRESENT_STATS_DWM2 *v17; // rbp
  __int64 v18; // r14
  unsigned int PresentStatsDWM; // esi
  int v21; // r15d
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-F8h]
  _BYTE v24[144]; // [rsp+60h] [rbp-B8h] BYREF

  v2 = *(_DWORD *)a2;
  v3 = (volatile signed __int32 *)(a1 + 31);
  if ( a1 != (struct _KTHREAD **)-248LL && a1[32] == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v3, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v3, v6, v7);
    ExAcquirePushLockSharedEx((PULONG_PTR)v3, 0);
  }
  _InterlockedIncrement(v3 + 4);
  v8 = (v2 >> 6) & 0xFFFFFF;
  if ( v8 >= *((_DWORD *)a1 + 74) )
  {
    goto LABEL_30;
  }
  v9 = (__int64)a1[35] + 16 * v8;
  if ( ((v2 >> 25) & 0x60) != (*(_BYTE *)(v9 + 8) & 0x60) )
  {
    goto LABEL_30;
  }
  if ( (*(_DWORD *)(v9 + 8) & 0x2000) != 0 )
  {
    goto LABEL_30;
  }
  v10 = *(_DWORD *)(v9 + 8) & 0x1F;
  if ( !v10 )
  {
    goto LABEL_30;
  }
  if ( v10 != 3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_30:
    v11 = 0LL;
    v12 = 0LL;
    goto LABEL_31;
  }
  v11 = *(_QWORD *)v9;
  v12 = *(_QWORD *)v9;
  if ( *(_QWORD *)v9 )
  {
    v13 = (volatile signed __int64 *)(v11 + 64);
    _InterlockedIncrement64((volatile signed __int64 *)(v11 + 64));
    _InterlockedDecrement(v3 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
    KeLeaveCriticalRegion();
    goto LABEL_13;
  }
LABEL_31:
  _InterlockedDecrement(v3 + 4);
  v13 = (volatile signed __int64 *)(v12 + 64);
  ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
  KeLeaveCriticalRegion();
  if ( !v11 )
  {
    WdLogSingleEntry2(2LL, *(unsigned int *)a2, -1073741811LL);
    v23 = *(unsigned int *)a2;
    WdLogGlobalForLineNumber = 6360;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v23,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
LABEL_13:
  v14 = *(_QWORD *)(*(_QWORD *)(v11 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
  if ( *(_DWORD *)(v14 + 200) == 1 )
  {
    v15 = *(struct DXGADAPTER **)(v11 + 1896);
    if ( v15 && *((_DWORD *)a2 + 1) >= *(_DWORD *)(*((_QWORD *)v15 + 396) + 96LL) )
    {
      PresentStatsDWM = -1073741811;
      WdLogSingleEntry2(3LL, *((unsigned int *)a2 + 1), -1073741811LL);
      WdLogGlobalForLineNumber = 6381;
    }
    else
    {
      v16 = *(_QWORD *)(v11 + 16);
      v17 = (struct _D3DKMT_PROPERTIES_PRESENT_STATS_DWM2 *)((char *)a2 + 8);
      v18 = *((unsigned int *)a2 + 1);
      if ( v15 == *(struct DXGADAPTER **)(v16 + 16) )
      {
        PresentStatsDWM = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _D3DKMT_PRESENT_STATS_DWM2 *))(*(_QWORD *)(*(_QWORD *)(v16 + 736) + 8LL) + 496LL))(
                            *(_QWORD *)(v11 + 800),
                            (unsigned int)v18,
                            v17);
      }
      else if ( v15 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v24, v15, 0LL);
        v21 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v24, 0LL);
        if ( v21 < 0 )
        {
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
          PresentStatsDWM = v21;
        }
        else
        {
          v22 = *(_QWORD *)(*((_QWORD *)v15 + 396) + 464LL);
          if ( v22 )
          {
            PresentStatsDWM = BLTQUEUE::QueryPresentStatsDWM((BLTQUEUE *)(*(_QWORD *)(v22 + 8) + 3040 * v18), v17);
          }
          else
          {
            PresentStatsDWM = -1073741811;
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
        }
      }
      else
      {
        PresentStatsDWM = -1073741811;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v11 + 16), (struct DXGDEVICE *)v11);
    }
    return PresentStatsDWM;
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
    if ( _InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v11 + 16), (struct DXGDEVICE *)v11);
    }
    return 3221226166LL;
  }
}
