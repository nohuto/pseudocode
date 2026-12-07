/*
 * XREFs of ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ??$SyncMessage@$07@DispBrokerClient@DispBroker@@QEAAJPEAU?$AlpcRequest@$07@1@PEA_KPEAU?$AlpcReply@$07@1@@Z
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

LeaveEnterUserCritIfAcquired *__fastcall LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired(
        LeaveEnterUserCritIfAcquired *this)
{
  __int64 CurrentThreadWin32Thread; // rax
  bool v3; // zf
  int v4; // edx
  _BOOL8 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  v3 = ((*(_DWORD *)(CurrentThreadWin32Thread + 24) >> 2) & 3) == 0;
  v4 = (*(_DWORD *)(CurrentThreadWin32Thread + 24) >> 2) & 3;
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = v4;
  if ( !v3 )
  {
    v5 = *((_BYTE *)PtiCurrent() + 1796) != 1;
    *((_DWORD *)this + 1) = v5;
    UserSessionSwitchLeaveCritWithNonPaged(v5, v6, v7);
  }
  return this;
}
