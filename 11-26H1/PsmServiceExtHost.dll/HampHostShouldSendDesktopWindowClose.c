/*
 * XREFs of ?HampHostShouldSendDesktopWindowClose@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostComputeWaitType@@YA?AW4_HAM_HOST_WAIT_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostPlmServiceDesktopBridgeHost@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampHostGetTerminateCategory@@YA?AW4_HAM_TERMINATE_REASON@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

_BOOL8 __fastcall HampHostShouldSendDesktopWindowClose(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  return (*(_BYTE *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                            + 120)
                                + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                   - 2132) & 0x40) != 0
      && *((_BYTE *)a1 + 592) == 1
      && HampHostGetTerminateCategory((__int64)a1) == 1024;
}
