/*
 * XREFs of _anonymous_namespace_::GetKeyboardProcessor
 * Callers:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 *     ApplyGatheredKeyboardDeviceCount
 *     GetKeyboardInputRoutingPolicy
 *     NtMITSetKeyboardOverriderState
 *     SetKeyboardInputRoutingPolicy
 *     xxxKeyEventEx
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall anonymous_namespace_::GetKeyboardProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3184);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  else
  {
    return 0LL;
  }
}
