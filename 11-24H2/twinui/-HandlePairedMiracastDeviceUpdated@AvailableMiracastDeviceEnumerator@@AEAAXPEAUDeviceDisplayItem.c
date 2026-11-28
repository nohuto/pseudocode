/*
 * XREFs of ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1802FF73C
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1802FFA00 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x18025221C (WPP_SF_Sd.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1802F7800 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1802FF0B8 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
        AvailableMiracastDeviceEnumerator *this,
        struct DeviceDisplayItem *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int EnumeratedMiracastDeviceUnderLock; // eax
  __int64 v6; // rbx
  PVOID *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx
  DeviceDisplayItem *v10; // rcx
  __int64 v11; // rdx
  char v12; // bp
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v13 = v2;
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        this,
                                        (const WCHAR *)a2 + 8);
  v6 = EnumeratedMiracastDeviceUnderLock;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Du,
      &WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      (const wchar_t *)a2 + 8,
      EnumeratedMiracastDeviceUnderLock);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (_DWORD)v6 != -1 )
  {
    v8 = *((_QWORD *)this + 17);
    v9 = 3 * v6;
    if ( *(struct DeviceDisplayItem **)(v8 + 8 * v9) != a2 )
    {
      if ( a2 )
        _InterlockedIncrement((volatile signed __int32 *)a2 + 1324);
      v10 = *(DeviceDisplayItem **)(v8 + 8 * v9);
      *(_QWORD *)(v8 + 8 * v9) = a2;
      if ( v10 )
        DeviceDisplayItem::Release(v10);
      v7 = (PVOID *)WPP_GLOBAL_Control;
    }
    v11 = *(_QWORD *)(v8 + 8 * v9 + 8);
    v12 = 0;
    if ( !v11 )
      goto LABEL_27;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 48LL))(*(_QWORD *)(v8 + 8 * v9 + 8)) == 3
      || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 8 * v9 + 8) + 48LL))(*(_QWORD *)(v8 + 8 * v9 + 8)) == 2 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Eu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        v7 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *(_BYTE *)(v8 + 8 * v9 + 17) || *((_DWORD *)a2 + 2) )
        goto LABEL_27;
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((__int64)v7[12], 0x1Fu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
        *((_QWORD *)this + 13),
        *(_QWORD *)(v8 + 8 * v9));
      v12 = 1;
      *(_BYTE *)(*((_QWORD *)this + 17) + 8 * v9 + 17) = 1;
    }
    v7 = (PVOID *)WPP_GLOBAL_Control;
LABEL_27:
    if ( *(_BYTE *)(v8 + 8 * v9 + 17) && !v12 )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((__int64)v7[12], 0x20u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 40LL))(
        *((_QWORD *)this + 13),
        *(_QWORD *)(v8 + 8 * v9));
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
}
