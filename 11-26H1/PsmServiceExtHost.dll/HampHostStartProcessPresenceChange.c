/*
 * XREFs of ?HampHostStartProcessPresenceChange@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     CempLockSleepConditionVariableExclusive
 */

void __fastcall HampHostStartProcessPresenceChange(PRTL_SRWLOCK SRWLock)
{
  unsigned __int64 i; // rax

  for ( i = (unsigned __int64)SRWLock[83].Ptr; (i & 0x1000000000000LL) != 0; i = (unsigned __int64)SRWLock[83].Ptr )
  {
    CempLockSleepConditionVariableExclusive(SRWLock, (PRTL_CONDITION_VARIABLE)&SRWLock[87], 0LL);
  }
  SRWLock[83].Ptr = (PVOID)(i | 0x1000000000000LL);
}
