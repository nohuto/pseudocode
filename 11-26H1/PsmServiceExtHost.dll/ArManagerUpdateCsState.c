/*
 * XREFs of ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 * Callers:
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 * Callees:
 *     ?ArManagerAcquireLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall ArManagerUpdateCsState(union _HAM_PDC_STATE_UPDATE *a1)
{
  PRTL_RB_TREE v2; // rbx
  int v3; // eax
  _TP_WORK *Root; // rcx
  _BYTE v5[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v5, 0, 0x88uLL);
  if ( ArLockTrackerId != -1 )
  {
    ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v5);
    v2 = ArGlobals;
    if ( ArGlobals )
    {
      ArManagerAcquireLockExclusive((_RTL_SRWLOCK *)ArGlobals);
      v3 = *(_DWORD *)&v2[4].8 ^ (*(_DWORD *)&v2[4].8 ^ *(unsigned __int8 *)a1) & 1 | 2;
      *(_DWORD *)&v2[4].8 = v3;
      if ( (v3 & 0xC) == 0 )
      {
        Root = (_TP_WORK *)v2[4].Root;
        if ( Root )
        {
          *(_DWORD *)&v2[4].8 = v3 | 4;
          TpPostWork(Root);
        }
      }
      ArManagerReleaseLockExclusive((struct _ACTIVITY_RESTARTER *)v2);
    }
    CempLockTrackerClearForThread(ArLockTrackerId);
  }
}
