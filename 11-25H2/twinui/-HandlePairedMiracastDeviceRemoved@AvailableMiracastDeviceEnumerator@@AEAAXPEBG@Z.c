/*
 * XREFs of ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1802FE300
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1802FE800 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0740 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x18016CA7C (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x18025131C (WPP_SF_Sd.c)
 *     ??1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x1802FC090 (--1EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1802FDDBC (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1802FDEB8 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        AvailableMiracastDeviceEnumerator *this,
        const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int EnumeratedMiracastDeviceUnderLock; // eax
  unsigned __int64 v6; // rbx
  PVOID *v7; // rcx
  __int64 v8; // r12
  __int64 v9; // r14
  unsigned __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rbx
  char v13; // al
  char v14; // r12
  __int64 v15; // rdx
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int16 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+90h] [rbp+40h] BYREF

  v17 = 0;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  v16 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v19 = v2;
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, a2);
  v6 = EnumeratedMiracastDeviceUnderLock;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Au,
      &WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      (const wchar_t *)a2,
      EnumeratedMiracastDeviceUnderLock);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (_DWORD)v6 == -1 )
  {
    v12 = *((_QWORD *)&v16 + 1);
  }
  else
  {
    v8 = *((_QWORD *)this + 17);
    v9 = 3 * v6;
    v10 = v6;
    v11 = *(_QWORD *)(v8 + 24 * v6);
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 5296));
      v7 = (PVOID *)WPP_GLOBAL_Control;
      *(_QWORD *)&v16 = v11;
    }
    else
    {
      v11 = v16;
    }
    v12 = *(_QWORD *)(v8 + 24 * v6 + 8);
    if ( v12 )
    {
      v18 = *(_QWORD *)(v8 + 8 * v9 + 8);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      v18 = 0LL;
      *((_QWORD *)&v16 + 1) = v12;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      v7 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      v12 = *((_QWORD *)&v16 + 1);
    }
    v13 = *(_BYTE *)(v8 + 8 * v9 + 16);
    v14 = *(_BYTE *)(v8 + 8 * v9 + 17);
    HIBYTE(v17) = v14;
    LOBYTE(v17) = v13;
    if ( v10 < *((_QWORD *)this + 18) )
    {
      AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::~EnumeratedMiracastDeviceInfo((AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)(*((_QWORD *)this + 17) + 8 * v9));
      v15 = *((_QWORD *)this + 18);
      if ( v10 != v15 - 1 )
        memmove_0(
          (void *)(*((_QWORD *)this + 17) + 8 * v9),
          (const void *)(*((_QWORD *)this + 17) + 8 * v9 + 24),
          24 * (v15 - v10) - 24);
      --*((_QWORD *)this + 18);
      v7 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v14 )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((__int64)v7[12], 0x1Bu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), v11 + 16);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v19);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::~EnumeratedMiracastDeviceInfo((AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)&v16);
}
