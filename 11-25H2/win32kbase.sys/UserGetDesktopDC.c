/*
 * XREFs of UserGetDesktopDC
 * Callers:
 *     NtGdiOpenDCW
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDCEx
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     GreCreateDisplayDC
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     ValidateHwndEx
 */

__int64 __fastcall UserGetDesktopDC(unsigned int a1, int a2, int a3)
{
  struct tagTHREADINFO *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  HDEV v9; // r15
  __int64 v10; // r9
  _KTHREAD *CurrentThread; // rdi
  __int64 DisplayDC; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v18; // rcx
  _KPROCESS *v19; // rbx
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  bool HasUILimit; // al
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  char v25; // [rsp+78h] [rbp+20h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v25);
  v6 = PtiCurrent();
  v9 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 44480) + 48LL);
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 && a1 != 2 && !tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v6 + 58), 1u) )
    {
      v20 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 62) + 8LL) + 24LL);
      v21 = v20 ? *v20 : 0LL;
      if ( !ValidateHwndEx(v21, 1LL, 0LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2245);
      }
    }
  }
  else
  {
    HasUILimit = tagPROCESSINFO::HasUILimit(*((tagPROCESSINFO **)v6 + 58), 1);
    if ( a3 && a1 != 2 && HasUILimit )
    {
      v23 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 62) + 8LL) + 24LL);
      v24 = v23 ? *v23 : 0LL;
      if ( !ValidateHwndEx(v24, 1LL, 0LL) )
      {
        goto LABEL_27;
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( a1
    || PsIsSystemThread(CurrentThread)
    || (v19 = *(_KPROCESS **)(W32GetUserGdiSessionState(v18) + 40), PsGetThreadProcess(CurrentThread) == v19) )
  {
    DisplayDC = GreCreateDisplayDC(v9, a1, a2 != 0, v10);
LABEL_5:
    v16 = DisplayDC;
    goto LABEL_6;
  }
  v14 = *((_QWORD *)PtiCurrent() + 62);
  if ( v14 )
  {
    DisplayDC = GetDCEx(*(struct tagWND **)(*(_QWORD *)(v14 + 8) + 24LL), 0LL, 0x80800003);
    goto LABEL_5;
  }
LABEL_27:
  v16 = 0LL;
LABEL_6:
  if ( !v25 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  }
  return v16;
}
