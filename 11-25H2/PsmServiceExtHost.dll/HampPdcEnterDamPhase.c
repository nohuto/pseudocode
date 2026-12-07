/*
 * XREFs of ?HampPdcEnterDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampPdcDamPhaseNotificationCallback@@YAJPEAXK@Z
 * Callees:
 *     ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampSystemCheckNotifyForPowerChange@@YAXE@Z
 *     CempQueryUnbiasedInterruptTimeMs64
 */

void __fastcall HampPdcEnterDamPhase(struct _HOST_ACTIVITY_MANAGER **a1)
{
  int UnbiasedInterruptTimeMs64; // eax
  struct _HOST_ACTIVITY_MANAGER *v3; // rcx
  struct _HOST_ACTIVITY_MANAGER *v4; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  HampSystemCheckNotifyForPowerChange(1);
  HampManagerAcquireLockExclusive(*a1);
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  v3 = *a1;
  *((_DWORD *)a1 + 28) = UnbiasedInterruptTimeMs64;
  HampManagerReleaseLockExclusive(v3);
  HampManagerAcquireLockShared((_RTL_SRWLOCK *)*a1);
  v4 = *a1;
  v5 = (*((_DWORD *)a1 + 28) != 0 ? 2 : 0) | (*((_DWORD *)a1 + 27) != 0);
  HampManagerReleaseLockShared((_RTL_SRWLOCK *)v4);
  ArManagerUpdateCsState((union _HAM_PDC_STATE_UPDATE *)&v5);
  TpWaitForWork(a1[11], 0);
  TpPostWork(a1[10]);
}
