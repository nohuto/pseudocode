/*
 * XREFs of ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ??$SyncMessage@$07@DispBrokerClient@DispBroker@@QEAAJPEAU?$AlpcRequest@$07@1@PEA_KPEAU?$AlpcReply@$07@1@@Z
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     EnterSharedCrit
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 */

void __fastcall LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired(
        LeaveEnterUserCritIfAcquired *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  __int64 UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 *v9; // rbx

  if ( *(_DWORD *)this )
  {
    v3 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this == 1 )
    {
      EnterSharedCrit(0LL, v3, a3);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(this, a2, a3);
      v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
             (struct _FAST_ERESOURCE **)UserSessionState,
             0,
             v3,
             (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(UserSessionState + 16) = v5;
      if ( v5 )
      {
        while ( 1 )
        {
          v9 = *(__int64 **)(UserSessionState + 20896);
          if ( !v9 )
          {
            break;
          }
          *(_QWORD *)(UserSessionState + 20896) = v9[2];
          v8 = *v9;
          v9[2] = 0LL;
          if ( !*(_DWORD *)(v8 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
          }
          HMUnlockObject(*v9, v6, v7);
        }
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
      }
    }
  }
}
