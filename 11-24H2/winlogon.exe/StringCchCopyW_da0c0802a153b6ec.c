/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z
 *     ?FoundDebugger@@YAHPEAGH@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WppStart@@YAKEK@Z
 *     ParseUserInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r8
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      *(_WORD *)a1 = 0;
    }
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( !(v3 + a2) )
      {
        break;
      }
      v5 = *(_WORD *)&a1[v4];
      if ( !v5 )
      {
        break;
      }
      *(_WORD *)a1 = v5;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    v6 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
    {
      v6 = (unsigned __int16 *)a1;
    }
    *v6 = 0;
    result = 2147942522LL;
    if ( a2 )
    {
      return 0LL;
    }
  }
  return result;
}
