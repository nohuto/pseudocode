/*
 * XREFs of ?HampHostShouldSendPsmQuiesceNotifications@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostComputeWaitType@@YA?AW4_HAM_HOST_WAIT_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostGetTerminateCategory@@YA?AW4_HAM_TERMINATE_REASON@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

__int64 __fastcall HampHostShouldSendPsmQuiesceNotifications(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  char v1; // al
  unsigned int v3; // ecx

  v1 = *((_BYTE *)a1 + 592);
  v3 = 1;
  if ( v1 )
  {
    return v1 == 1
        && *(char *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                            + 120)
                                + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                   - 2132) < 0
        && (unsigned int)HampHostGetTerminateCategory((__int64)a1) == 4352;
  }
  return v3;
}
