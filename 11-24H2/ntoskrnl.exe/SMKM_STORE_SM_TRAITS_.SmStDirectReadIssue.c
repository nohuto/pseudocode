/*
 * XREFs of ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 * Callers:
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ?StDmLazyWorkItemQueue@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     KiQueryUnbiasedInterruptTime
 *     SmUpdateReadStats
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStDirectReadIssue(__int64 a1, __int64 a2)
{
  unsigned __int8 *v3; // r14
  unsigned __int8 v4; // r15
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v10; // r11
  unsigned int v11; // r10d

  v3 = &KeGetCurrentThread()[1].SavedApcStateFill[15];
  v4 = *v3;
  *v3 = *(_BYTE *)(a1 + 7604);
  SmUpdateReadStats(a1, (unsigned __int8)*(_DWORD *)(a2 + 8), 0);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 7448));
  ST_STORE<SM_TRAITS>::StDmPageRetrieve(a1 + 80, v7, v6, v5);
  if ( (*(_BYTE *)(a1 + 6724) & 1) == 0 )
  {
    LOBYTE(v8) = 1;
    UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v8);
    if ( UnbiasedInterruptTime - v10 >= 0x186A0 )
    {
      *(_QWORD *)(a1 + 6728) = UnbiasedInterruptTime;
      ST_STORE<SM_TRAITS>::StDmLazyWorkItemQueue(a1 + 80, a1 + 6712);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 7448));
  SmUpdateReadStats(a1, 0, 1);
  *v3 = v4;
  return v11;
}
