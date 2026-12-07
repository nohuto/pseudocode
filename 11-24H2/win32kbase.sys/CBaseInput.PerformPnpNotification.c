/*
 * XREFs of ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?ForwardPnpNotificationToISM@CBaseInput@@CAXW4_KnownRIMDeviceKind@@PEBUDEVICEINFO@@QEAXK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     GetKnownRIMDeviceKind
 *     IsInputProcessingActivated
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CBaseInput::PerformPnpNotification(CBaseInput *this, const struct _DevicePnpNotification *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  int KnownRIMDeviceKind; // eax
  __int64 v16; // r10
  int (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void (__fastcall *v22)(const struct _DevicePnpNotification *); // rax

  if ( !PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2006);
  }
  if ( IsInputProcessingActivated(v5, v4, v6) )
  {
    v11 = (int *)((char *)a2 + 20);
    v8 = *((unsigned int *)a2 + 5);
    if ( (((_DWORD)v8 - 2) & 0xFFFFFFFA) == 0 && (_DWORD)v8 != 7 )
    {
      if ( !CBaseInput::ExecutingOnSensorHostingThread(this) )
      {
        CurrentThread = KeGetCurrentThread();
        if ( CurrentThread != *(struct _KTHREAD **)(W32GetUserSessionState(v13, v12) + 20552)
          || (*(_DWORD *)(*(_QWORD *)a2 + 168LL) & 0x40) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2041);
          v11 = (int *)((char *)a2 + 20);
        }
      }
      KnownRIMDeviceKind = GetKnownRIMDeviceKind(*(_QWORD *)a2);
      CBaseInput::ForwardPnpNotificationToISM(KnownRIMDeviceKind, v16, *((_QWORD *)a2 + 1), *v11);
    }
  }
  v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 5448LL);
  if ( v17 && v17() >= 0 )
  {
    v22 = *(void (__fastcall **)(const struct _DevicePnpNotification *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                       v19,
                                                                                       v18,
                                                                                       v20,
                                                                                       v21)
                                                                                   + 48)
                                                                       + 5456LL);
    if ( v22 )
    {
      v22(a2);
    }
  }
}
