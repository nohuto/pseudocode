/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 * Callers:
 *     ?_SetForAsfw@CLastWokenThread@@AEAAXPEBUtagTHREADINFO@@_N@Z
 *     ?_SetForInput@CLastWokenThread@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ?Clear@LastWokenThread@@YAXXZ
 *     ?DeBoostIfTime@CLastWokenThread@@QEAAX_J@Z
 *     ?doBoost@GroupedFGBoostProp@@AEAAXPEAU_EPROCESS@@W4BoostFlag@@@Z
 *     ?OnDestroyed@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@@Z
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@1@W4ForegroundBoostSource@1@@Z
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEBUtagTHREADINFO@@W4ForegroundPriorityClass@1@W4ForegroundBoostSource@1@@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     xxxCreateThreadInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionProcessForegroundPriorityChanged
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 *     ForegroundBoost::_anonymous_namespace_::IsBoostAllowed
 *     ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dDdd
 */

char __fastcall ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  char v5; // r14
  unsigned int v6; // ebp
  __int64 UserSessionState; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  int ProcessPriorityByClass; // r13d
  char v13; // r12
  __int64 v14; // rax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // ebp
  __int64 v20; // r8
  char v21; // r12
  int v22; // edi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  char result; // al
  bool v28; // zf
  __int64 v29; // [rsp+20h] [rbp-78h]
  char v30; // [rsp+A8h] [rbp+10h]
  unsigned int v31; // [rsp+B0h] [rbp+18h]

  v31 = a3;
  v3 = 0;
  v5 = 1;
  if ( (_DWORD)a2 == 1 )
  {
    v6 = ((*(_DWORD *)(a1 + 12) & 0x800) != 0) + 1;
  }
  else
  {
    v6 = 0;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 20032), 0);
  ProcessPriorityByClass = ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(a1, v8, v9);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( !v13 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = v31;
  }
  else
  {
    v14 = W32GetUserSessionState(v10, WPP_GLOBAL_Control, v11);
    v15 = v31;
    WPP_RECORDER_AND_TRACE_SF_dDdd(
      WPP_GLOBAL_Control->Logger,
      v13,
      v30,
      *(void **)(v14 + 56728),
      v29,
      0xDu,
      0xFu,
      &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids);
  }
  ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess(a1, v6, v15);
  v19 = ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(a1, v16, v17);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = *(_DWORD *)(a1 + 56);
    v23 = W32GetUserSessionState(&WPP_GLOBAL_Control, v18, v20);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v21,
      *(void **)(v23 + 56728),
      4u,
      0xDu,
      0x10u,
      &WPP_99f9277e32b639c701cbac7f5cadfaca_Traceguids,
      v22,
      v19);
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 20032), 0);
  result = ForegroundBoost::_anonymous_namespace_::IsBoostAllowed(v25, v24, v26);
  if ( result && v19 != ProcessPriorityByClass )
  {
    v28 = v19 == 0;
    if ( v19 )
    {
      if ( ProcessPriorityByClass )
      {
        return result;
      }
      v28 = v19 == 0;
    }
    LOBYTE(v3) = !v28;
    return (unsigned __int8)ApiSetEditionProcessForegroundPriorityChanged(a1, v3);
  }
  return result;
}
