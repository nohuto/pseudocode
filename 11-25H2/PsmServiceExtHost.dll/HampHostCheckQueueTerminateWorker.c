/*
 * XREFs of ?HampHostCheckQueueTerminateWorker@@YAEPEAU_RM_HAM_ACTIVITY_HOST@@E@Z
 * Callers:
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 * Callees:
 *     ?HamAcquireEnforcementLocks@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostShouldTerminate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HamReleaseEnforcementLocks@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmActivityHostReferenceFromHam@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 */

unsigned __int8 __fastcall HampHostCheckQueueTerminateWorker(struct _RM_HAM_ACTIVITY_HOST *a1, char a2)
{
  char v4; // bl
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // rax
  _QWORD CompareAddress[7]; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  if ( (unsigned int)HampHostShouldTerminate(a1) )
  {
    v5 = *((_QWORD *)a1 + 83);
    if ( (v5 & 0x800000000LL) == 0 )
    {
      v12 = 0;
      v13 = 0;
      if ( (v5 & 0x10000000000LL) != 0
        || (RmHamHostGetCurrentState(a1, (union _RM_OPTIMIZATION_STATE *)&v12, (union _RM_OPTIMIZATION_STATE *)&v13),
            (v12 & 0x80u) != 0)
        && (v13 & 0x80u) == 0
        || (v12 & 0x100) != 0 && (v13 & 0x100) == 0
        || (v10 = *((_QWORD *)a1 + 83), (v10 & 0x800000000LL) != 0) )
      {
        v6 = 0;
      }
      else if ( (v10 & 0x40000000000LL) == 0 || (v6 = 0, (v10 & 0x30000) == 0) )
      {
        v6 = 1;
      }
      *((_QWORD *)a1 + 83) |= 0x800000000uLL;
      RmActivityHostReferenceFromHam(a1);
      TpPostWork(*((PTP_WORK *)a1 + 79));
      HampHostCheckUpdateSuspendWaitState(a1, v6, v7, v8);
    }
    if ( a2 && (*((_DWORD *)a1 + 166) & 0x30000LL) != 0 )
    {
      do
      {
        CompareAddress[0] = *((_QWORD *)a1 + 102);
        HamReleaseEnforcementLocks(a1);
        RtlWaitOnAddress((char *)a1 + 816, CompareAddress, 8uLL, 0LL);
        HamAcquireEnforcementLocks(a1);
      }
      while ( (*((_DWORD *)a1 + 166) & 0x30000LL) != 0 );
    }
    return 1;
  }
  return v4;
}
