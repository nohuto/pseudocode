/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_SdD
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  int EnumeratedMiracastDeviceUnderLock; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // rbx
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  v13 = v3;
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        (AvailableMiracastDeviceEnumerator *)a1,
                                        a2);
  v10 = EnumeratedMiracastDeviceUnderLock;
  if ( EnumeratedMiracastDeviceUnderLock != -1 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_SdD(WPP_GLOBAL_Control[2].Logger, v8, v9, a2, EnumeratedMiracastDeviceUnderLock, a3);
      v11 = WPP_GLOBAL_Control;
    }
    if ( a3 == 2 )
    {
      if ( v11 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v11[2].Flags[0] & 1) != 0 && v11[2].Level >= 4u )
      {
        WPP_SF_(v11[2].Logger, 0x23u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        v11 = WPP_GLOBAL_Control;
      }
      v12 = 3 * v10;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v12) )
      {
        if ( v11 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v11[2].Flags[0] & 1) != 0 && v11[2].Level >= 4u )
        {
          WPP_SF_(v11[2].Logger, 0x24u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 24LL))(
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v12));
        *(_BYTE *)(*(_QWORD *)(a1 + 136) + 8 * v12 + 17) = 1;
      }
    }
    else if ( v11 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v11[2].Flags[0] & 1) != 0 && v11[2].Level >= 4u )
    {
      WPP_SF_(v11[2].Logger, 0x25u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock((AvailableMiracastDeviceEnumerator *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
}
