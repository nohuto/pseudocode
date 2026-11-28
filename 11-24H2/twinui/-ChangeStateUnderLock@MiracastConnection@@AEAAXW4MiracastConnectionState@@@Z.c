/*
 * XREFs of ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1802FA1DC
 * Callers:
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1802FB8BC (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1802FBF4C (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FBFC8 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FC370 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     WPP_SF_qSDD @ 0x1802FCA80 (WPP_SF_qSDD.c)
 */

PVOID *__fastcall MiracastConnection::ChangeStateUnderLock(__int64 a1, int a2, int a3)
{
  PVOID *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    result = (PVOID *)WPP_SF_qSDD(
                        *((_QWORD *)WPP_GLOBAL_Control + 12),
                        29,
                        a3,
                        a1,
                        *(_QWORD *)(a1 + 80),
                        *(_DWORD *)(a1 + 144),
                        a2);
  }
  *(_DWORD *)(a1 + 144) = a2;
  return result;
}
