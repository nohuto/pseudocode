/*
 * XREFs of ?SmStWorkerThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStWorkerThread(__int64 a1)
{
  if ( *(char *)(*(_QWORD *)a1 + 6821LL) < 0 )
  {
    KeGetCurrentThread()[1].SavedApcStateFill[15] = *(_BYTE *)(*(_QWORD *)a1 + 7604LL);
  }
  return SMKM_STORE<SM_TRAITS>::SmStWorker(a1);
}
