/*
 * XREFs of ?HampManagerStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpStartAllModules@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ??0_ResourceSetInfo@ExecutionModel@@QEAA@XZ
 *     ?HampRmPopulateExternalResourceAccessData@@YAXPEAU_ResourceSetInfo@ExecutionModel@@PEAU_HAM_EXTERNAL_RESOURCE_MASK@@@Z
 *     ?HampSlsStart@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@@Z
 *     ?HampSystemNotificationClientRegister@@YAJW4PDCCLIENTID@@PEAU_PDC_NOTIFICATIONCLIENT_REGISTRATION@@PEAXPEAPEAX@Z
 *     ?HampSystemQueryPolicyInfo@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAU_ResourceSetInfo@ExecutionModel@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampManagerStart(struct _HOST_ACTIVITY_MANAGER *a1)
{
  NTSTATUS PolicyInfo; // ecx
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  int v5; // eax
  __int64 v6; // rbx
  _QWORD v8[4]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v9[384]; // [rsp+60h] [rbp-198h] BYREF

  ExecutionModel::_ResourceSetInfo::_ResourceSetInfo((ExecutionModel::_ResourceSetInfo *)v9);
  PolicyInfo = RtlSubscribeWnfStateChangeNotification(
                 (PWNF_USER_SUBSCRIPTION *)a1 + 64,
                 WNF_EDP_DPL_KEYS_STATE,
                 0,
                 (PWNF_USER_CALLBACK)HampManagerDplKeyStateChangedCallback,
                 a1,
                 0LL,
                 0,
                 0);
  if ( PolicyInfo >= 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      PolicyInfo = RtlSubscribeWnfStateChangeNotification(
                     (PWNF_USER_SUBSCRIPTION *)a1 + v3 + 70,
                     *(&StateName + (int)v3),
                     0,
                     HampManagerSystemStateChanged,
                     a1,
                     0LL,
                     0,
                     0);
      if ( PolicyInfo < 0 )
      {
        break;
      }
      if ( ++v3 >= 2 )
      {
        HampSlsStart((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 600));
        v8[0] = 1LL;
        v8[3] = HampPdcPlmControlCallback;
        v8[2] = 0LL;
        v8[1] = HampPdcPlmPhaseNotificationCallback;
        v5 = HampSystemNotificationClientRegister(v4, (__int64)v8, (__int64)a1 + 576, (_QWORD *)a1 + 73);
        PolicyInfo = 0;
        if ( v5 < 0 )
        {
          PolicyInfo = v5;
        }
        if ( PolicyInfo >= 0 )
        {
          v6 = 0LL;
          while ( 1 )
          {
            PolicyInfo = RtlSubscribeWnfStateChangeNotification(
                           (PWNF_USER_SUBSCRIPTION *)a1 + v6 + 65,
                           (WNF_STATE_NAME)(&HamOplockWatchStateNames)[v6],
                           0,
                           (PWNF_USER_CALLBACK)HampOplockCallback,
                           a1,
                           0LL,
                           0,
                           0);
            if ( PolicyInfo < 0 )
            {
              break;
            }
            v6 = (unsigned int)(v6 + 1);
            if ( (unsigned int)v6 >= 4 )
            {
              PolicyInfo = HampSystemQueryPolicyInfo(a1, L"UiPausing", (struct ExecutionModel::_ResourceSetInfo *)v9);
              if ( PolicyInfo >= 0 )
              {
                HampRmPopulateExternalResourceAccessData(
                  (struct ExecutionModel::_ResourceSetInfo *)v9,
                  (ULONG *)a1 + 234);
                return 0;
              }
              return (unsigned int)PolicyInfo;
            }
          }
        }
        return (unsigned int)PolicyInfo;
      }
    }
  }
  return (unsigned int)PolicyInfo;
}
