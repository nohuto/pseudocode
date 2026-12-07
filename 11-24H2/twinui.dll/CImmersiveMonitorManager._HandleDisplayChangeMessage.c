/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z
 * Callers:
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(_QWORD *a1, ULONG a2, char a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  AcquireSRWLockExclusive(&stru_1804D1C28);
  if ( a3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2992LL,
      (__int64)"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
      v7);
  }
  v8 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal((ULONGLONG)a1, a2, v6);
  v12[0] = a1[43];
  v12[2] = a1[45];
  v12[1] = a1[44];
  v12[3] = a1[46];
  a1[43] = 0LL;
  a1[45] = 0LL;
  a1[44] = 0LL;
  a1[46] = 0LL;
  ReleaseSRWLockExclusive(&stru_1804D1C28);
  CImmersiveMonitorManager::s_SendPendingNotifications(v12, v9, v10);
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((__int64)v12);
  return v8;
}
