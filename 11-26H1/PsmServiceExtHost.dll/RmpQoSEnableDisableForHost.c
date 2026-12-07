/*
 * XREFs of ?RmpQoSEnableDisableForHost@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 * Callers:
 *     ?RmpActivityHostApplyEnforcementSettings@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@K@Z
 * Callees:
 *     ?RmpQoSCheckHostsSetTimer@@YAXPEAU_RM_QOS_CONTEXT@@_K@Z
 *     ?RmpQoSDisableWatchdogForHost@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpQoSEnableWatchdogForHost@@YAXPEAU_RM_QOS_CONTEXT@@PEAU_RM_ACTIVITY_HOST@@_K@Z
 *     ?RmpQoSSetForHost@@YAJPEAU_RM_QOS_CONTEXT@@PEAU_RM_ACTIVITY_HOST@@K@Z
 *     CempListEntryIsNull
 */

__int64 __fastcall RmpQoSEnableDisableForHost(struct _RM_ACTIVITY_HOST *a1, int a2)
{
  __int64 v2; // rbp
  struct _RM_QOS_CONTEXT *v4; // rbp
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 6);
  v11 = 0LL;
  v4 = (struct _RM_QOS_CONTEXT *)(v2 + 176);
  RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)&v11);
  v6 = RmpQoSSetForHost(v4, a1, a2);
  v7 = v6;
  if ( !a2 )
  {
    if ( !(unsigned int)CempListEntryIsNull((_QWORD *)a1 + 158) )
    {
      RmpQoSDisableWatchdogForHost(a1);
    }
    goto LABEL_4;
  }
  if ( v6 >= 0 )
  {
    RmpQoSEnableWatchdogForHost(v4, a1, v11);
LABEL_4:
    RmpQoSCheckHostsSetTimer(v4, v11, v8, v9);
  }
  return v7;
}
