/*
 * XREFs of ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 * Callers:
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 *     ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 * Callees:
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ResetAccelerationCurves
 *     RIMOnDisplayStateChange
 */

void __fastcall CInputConfig::_zzzNotifyExternalComponents(CInputConfig *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  unsigned int i; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  int (*v17)(void); // rax
  __int64 v18; // r8
  __int64 v19; // r9
  void (*v20)(void); // rax

  if ( CInputConfig::LockExclusivelyHeld((__int64)this, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 773);
  }
  RIMOnDisplayStateChange(v4, v3, v5);
  v6 = *((_BYTE *)this + 1505);
  UserSessionState = W32GetUserSessionState(v8, v7);
  CCursorClip::OnDisplayStateChange(*(_QWORD *)(UserSessionState + 37424), v6 != 0);
  for ( i = 0; i < 2; ++i )
  {
    ResetAccelerationCurves(i, v10);
  }
  v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v10, v13, v14) + 48);
  v17 = *(int (**)(void))(v16 + 2696);
  if ( v17 )
  {
    if ( v17() >= 0 )
    {
      v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15, v18, v19) + 48);
      v20 = *(void (**)(void))(v16 + 2704);
      if ( v20 )
      {
        v20();
      }
    }
  }
  InputConfig::Broadcast(v16, v15);
}
