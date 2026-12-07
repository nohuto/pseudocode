/*
 * XREFs of ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 * Callers:
 *     ?HampPdcEnterDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcExitDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?ArManagerAcquireLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall ArManagerUpdateCsState(union _HAM_PDC_STATE_UPDATE *a1)
{
  int v2; // edi
  PRTL_RB_TREE v3; // rbx
  int v4; // r8d
  int v5; // eax
  int v6; // r8d
  _TP_WORK *Root; // rcx
  __int64 v8; // rcx
  _BYTE v9[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v9, 0, 0x88uLL);
  v2 = 0;
  if ( ArLockTrackerId != -1 )
  {
    v2 = 1;
    ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v9);
    v3 = ArGlobals;
    if ( ArGlobals )
    {
      ArManagerAcquireLockExclusive((_RTL_SRWLOCK *)ArGlobals);
      v4 = *(unsigned __int8 *)a1;
      v5 = *(_DWORD *)&v3[4].8 ^ ((unsigned __int8)v4 ^ (unsigned __int8)*(_DWORD *)&v3[4].8) & 2;
      v6 = v5 ^ (v5 ^ v4) & 1 | 4;
      *(_DWORD *)&v3[4].8 = v6;
      if ( (v6 & 0x18) == 0 )
      {
        Root = (_TP_WORK *)v3[4].Root;
        if ( Root )
        {
          *(_DWORD *)&v3[4].8 = v6 | 8;
          TpPostWork(Root);
        }
      }
      ArManagerReleaseLockExclusive((struct _ACTIVITY_RESTARTER *)v3);
    }
  }
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 8LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v8,
      byte_1800D1665);
  }
  if ( v2 )
  {
    CempLockTrackerClearForThread(ArLockTrackerId);
  }
}
