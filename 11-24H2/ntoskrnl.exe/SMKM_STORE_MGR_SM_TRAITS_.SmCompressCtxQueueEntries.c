/*
 * XREFs of ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 * Callers:
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     SmPageWrite
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxQueueEntries(PEX_SPIN_LOCK SpinLock, __int64 *a2)
{
  KIRQL v4; // al
  _QWORD *v5; // rdx
  __int64 *v6; // r8
  unsigned __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rcx
  _QWORD *v10; // rax

  v4 = ExAcquireSpinLockExclusive(SpinLock);
  v5 = (_QWORD *)a2[1];
  v6 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v7 = v4;
  v8 = *v6;
  if ( *v5 )
  {
    v9 = v8 + *v5;
    *v6 = *a2;
    v10 = (_QWORD *)a2[1];
    *((_QWORD *)SpinLock + 3) = v10;
    *v10 = v9;
    a2[1] = (__int64)a2;
    *a2 = 0LL;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
  if ( !v8 )
  {
    KeSetEvent((PRKEVENT)(SpinLock + 8), 0, 0);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(v7);
}
