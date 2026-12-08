/*
 * XREFs of ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_SD
 */

void __fastcall AvailableMiracastDeviceEnumerator::OnChallengeComplete(
        AvailableMiracastDeviceEnumerator *this,
        struct IMiracastDeviceChallenge *a2)
{
  int v4; // ebx
  const wchar_t *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  const unsigned __int16 *v9; // rax
  int v10; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v4 = (*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 48LL))(a2);
    v5 = (const wchar_t *)(*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 40LL))(a2);
    v10 = v4;
    WPP_SF_SD(WPP_GLOBAL_Control[2].Logger, v6, v7, v5, v10);
  }
  v8 = (*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 48LL))(a2);
  v9 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 40LL))(a2);
  AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete((__int64)this - 16, v9, v8);
}
