/*
 * XREFs of EQoSHiveLoadCallback @ 0x140257260
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x140257398 (EQoSHiveLoadTryPolicyChange.c)
 */

__int64 EQoSHiveLoadCallback()
{
  __int64 result; // rax

  result = EQoSHiveLoadTryPolicyChange();
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return WPP_SF_d(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0x1Fu,
             (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
             result);
  }
  return result;
}
