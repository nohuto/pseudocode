/*
 * XREFs of ?StartEnumeration@AvailableMiracastDeviceEnumerator@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::StartEnumeration(AvailableMiracastDeviceEnumerator *this)
{
  int v1; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 56LL))(*((_QWORD *)this + 14));
  if ( v1 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control[2].Logger, 0xEu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, v1);
  }
  return (unsigned int)v1;
}
