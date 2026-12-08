/*
 * XREFs of ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 * Callers:
 *     DpiSharedPowerRegister
 * Callees:
 *     ??0DXGSHAREDPOWERREGISTRATIONOBJECT@@IEAA@PEAVDXGGLOBAL@@QEAX1P6AXPEAXW4_DEVICE_POWER_STATE@@E2@ZP6AX22@ZP6AX2KIE2@ZPEAV?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_G?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@AEAAPEAXI@Z
 *     ??_GDXGSHAREDPOWERREGISTRATIONOBJECT@@IEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ValidateAdapterValidAndInRunningState@DXGGLOBAL@@QEAAEPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::RegisterSharedPowerComponent(
        KSPIN_LOCK *this,
        struct DXGADAPTER *a2,
        void *const a3,
        void (*a4)(void *, enum _DEVICE_POWER_STATE, unsigned __int8, void *),
        void (*a5)(void *, void *),
        void (*a6)(void *, unsigned int, unsigned int, unsigned __int8, void *),
        void (*a7)(void *, void *, unsigned int, unsigned __int8, unsigned int, struct _GUID *__struct_ptr, unsigned int))
{
  int v10; // esi
  KSPIN_LOCK *v11; // r15
  _QWORD *v12; // r14
  DXGSHAREDPOWERREGISTRATIONOBJECT *v13; // rbp
  KSPIN_LOCK v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // rbx
  PVOID v17; // rax
  DXGSHAREDPOWERREGISTRATIONOBJECT *v18; // rdi
  KSPIN_LOCK v19; // rax
  unsigned int i; // r15d
  __int64 v21; // rbx
  KIRQL CurrentIrql; // al
  __int64 v23; // r8
  __int64 v24; // r9
  KIRQL v25; // al
  int v27; // [rsp+20h] [rbp-B8h]
  int v28; // [rsp+30h] [rbp-A8h]
  DXGADAPTERLISTLOCK *v29; // [rsp+50h] [rbp-88h]
  __int128 v30; // [rsp+60h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  KIRQL v32; // [rsp+E0h] [rbp+8h]

  v29 = (DXGADAPTERLISTLOCK *)(this + 84);
  v10 = 0;
  DXGADAPTERLISTLOCK::AcquireShared((DXGADAPTERLISTLOCK *)(this + 84));
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 220));
  v11 = this + 224;
  v12 = 0LL;
  v13 = 0LL;
  if ( !DXGGLOBAL::ValidateAdapterValidAndInRunningState((DXGGLOBAL *)this, a2) )
  {
    v10 = -1073741130;
    goto LABEL_24;
  }
  while ( (KSPIN_LOCK *)v14 != v11 && v14 )
  {
    if ( *(void *const *)(v14 + 24) == a3 && *(struct DXGADAPTER **)(v14 + 32) == a2 )
    {
      v10 = -1073740008;
      WdLogSingleEntry1(3LL, -1073740008LL);
      WdLogGlobalForLineNumber = 6890;
      goto LABEL_24;
    }
    v14 = *(_QWORD *)v14;
  }
  v15 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v16 = (__int64)v15;
  if ( !v15 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 6901;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating pInUseList of type SHAREDPOWERCOMPONENTINUSELIST",
      6901LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_23;
  }
  v15[1] = v15;
  *v15 = v15;
  v17 = operator new(0x48uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v17
    || (v18 = (DXGSHAREDPOWERREGISTRATIONOBJECT *)DXGSHAREDPOWERREGISTRATIONOBJECT::DXGSHAREDPOWERREGISTRATIONOBJECT(
                                                    (__int64)v17,
                                                    (__int64)this,
                                                    (__int64)a3,
                                                    (__int64)a2,
                                                    (__int64)a4,
                                                    (__int64)a5,
                                                    (__int64)a6,
                                                    v16),
        (v13 = v18) == 0LL) )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 6910;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating pNewSharedPowerObj of type DXGSHAREDPOWERREGISTRATIONOBJECT",
      6910LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v12 = (_QWORD *)v16;
LABEL_23:
    v10 = -1073741801;
    goto LABEL_24;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(this + 219, &LockHandle);
  v19 = *v11;
  if ( *(KSPIN_LOCK **)(*v11 + 8) != v11 )
  {
    __fastfail(3u);
  }
  v12 = (_QWORD *)v16;
  *(_QWORD *)v18 = v19;
  *((_QWORD *)v18 + 1) = v11;
  *(_QWORD *)(v19 + 8) = v18;
  *v11 = (KSPIN_LOCK)v18;
  if ( a7 )
  {
    for ( i = 0; i < *((_DWORD *)a2 + 854); ++i )
    {
      v21 = *((_QWORD *)a2 + 409) + 520LL * i;
      if ( *(_DWORD *)(v21 + 208) == 7 )
      {
        CurrentIrql = KeGetCurrentIrql();
        v23 = *(unsigned int *)(v21 + 4);
        v28 = *(_DWORD *)(v21 + 212);
        LOBYTE(v24) = *(_BYTE *)(v21 + 360) == 0;
        v32 = CurrentIrql;
        v27 = *(_DWORD *)(v21 + 344);
        v30 = *(_OWORD *)(v21 + 220);
        ((void (__fastcall *)(struct DXGADAPTER *, void *const, __int64, __int64, int, __int128 *, int))a7)(
          a2,
          a3,
          v23,
          v24,
          v27,
          &v30,
          v28);
        if ( v32 != KeGetCurrentIrql() )
        {
          v25 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v32, v25);
          WdLogGlobalForLineNumber = 6941;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_24:
  this[221] = 0LL;
  ExReleasePushLockExclusiveEx(this + 220, 0);
  KeLeaveCriticalRegion();
  DXGADAPTERLISTLOCK::ReleaseShared(v29);
  if ( v10 < 0 )
  {
    if ( v12 )
    {
      DXGNODELIST<DXGGLOBAL,DXGSHAREDPOWERINUSELISTOBJECT>::`scalar deleting destructor'(v12);
    }
    if ( v13 )
    {
      DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'(v13);
    }
  }
  return (unsigned int)v10;
}
