/*
 * XREFs of ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?TryAcquireDeviceLockForAllDevices@ADAPTER_RENDER@@QEAAEW4DXGADAPTER_DEVICELISTTYPE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::AcquireLocksForPowerStateD3transition(DXGADAPTER *this)
{
  __int64 *v1; // rsi
  unsigned __int64 *v3; // rdi
  char *v4; // r14
  unsigned __int64 *v5; // r14
  ADAPTER_RENDER *v6; // rdi
  unsigned __int64 *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 *i; // rdi

  v1 = (__int64 *)((char *)this + 3176);
  v3 = (unsigned __int64 *)*((_QWORD *)this + 397);
  v4 = (char *)this + 3176;
  if ( v3 )
  {
    v5 = v3 + 18;
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx(v3 + 3, 0) )
    {
      goto LABEL_3;
    }
    v3[4] = (unsigned __int64)KeGetCurrentThread();
    for ( i = (unsigned __int64 *)*v5; i != v5 && i; i = (unsigned __int64 *)*i )
    {
      if ( !ExAcquireResourceExclusiveLite((PERESOURCE)i[17], 0) || !ExTryAcquirePushLockExclusiveEx(i + 18, 0) )
      {
        goto LABEL_19;
      }
      i[19] = (unsigned __int64)KeGetCurrentThread();
    }
    if ( !ADAPTER_RENDER::TryAcquireDeviceLockForAllDevices(*v1, 1) )
    {
      goto LABEL_19;
    }
    v4 = (char *)this + 3176;
  }
  DXGADAPTER::AcquireCoreResourceExclusive((__int64)this, 2, 1);
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    goto LABEL_19;
  }
  v6 = (ADAPTER_RENDER *)*v1;
  if ( *v1 )
  {
    if ( !DXGADAPTER::IsDxgmms2(this) )
    {
      if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(v6) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4712;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"IsCoreResourceExclusiveOwner()",
          4712LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_QWORD *)v6 + 172) )
      {
        goto LABEL_19;
      }
      v4 = (char *)this + 3176;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 397) + 760LL) + 8LL)
                                                   + 1024LL))(*(_QWORD *)(*((_QWORD *)this + 397) + 768LL))
      || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 736LL) + 8LL) + 936LL))(*(_QWORD *)(*(_QWORD *)v4 + 744LL))
      || *((_BYTE *)this + 3101) )
    {
LABEL_19:
      if ( DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)this, 0LL);
      }
      DXGADAPTER::ReleaseLocksForPowerStateD3transition(this);
      return;
    }
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 13, 0) )
  {
LABEL_3:
    KeLeaveCriticalRegion();
    goto LABEL_19;
  }
  *((_QWORD *)this + 14) = KeGetCurrentThread();
  v7 = (unsigned __int64 *)((char *)this + 104);
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 4232LL) )
  {
    *((_QWORD *)this + 14) = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
    goto LABEL_3;
  }
  *((_DWORD *)this + 40) = 1;
  *((_QWORD *)this + 14) = 0LL;
  ExReleasePushLockExclusiveEx(v7, 0);
  KeLeaveCriticalRegion();
  v8 = *((_QWORD *)this + 397);
  if ( v8 )
  {
    *(_QWORD *)(v8 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 24), 0);
    KeLeaveCriticalRegion();
    v9 = *((_QWORD *)this + 397);
    *(_QWORD *)(v9 + 56) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 48), 0);
    KeLeaveCriticalRegion();
  }
}
