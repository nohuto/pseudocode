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
  _KTHREAD *CurrentThread; // rdi
  __int64 DisplayDC; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v17; // rcx
  _KPROCESS *v18; // rbx
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  bool HasUILimit; // al
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  char v24; // [rsp+78h] [rbp+20h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v24);
  v6 = PtiCurrent();
  v9 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 44480) + 48LL);
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 && a1 != 2 && !tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v6 + 58), 1u) )
    {
      v19 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 62) + 8LL) + 24LL);
      v20 = v19 ? *v19 : 0LL;
      if ( !ValidateHwndEx(v20, 1LL, 0LL) )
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
      v22 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)v6 + 62) + 8LL) + 24LL);
      v23 = v22 ? *v22 : 0LL;
      if ( !ValidateHwndEx(v23, 1LL, 0LL) )
      {
        goto LABEL_27;
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( a1
    || PsIsSystemThread(CurrentThread)
    || (v18 = *(_KPROCESS **)(W32GetUserGdiSessionState(v17) + 40), PsGetThreadProcess(CurrentThread) == v18) )
  {
    DisplayDC = GreCreateDisplayDC(v9, a1, a2 != 0);
LABEL_5:
    v15 = DisplayDC;
    goto LABEL_6;
  }
  v13 = *((_QWORD *)PtiCurrent() + 62);
  if ( v13 )
  {
    DisplayDC = GetDCEx(*(struct tagWND **)(*(_QWORD *)(v13 + 8) + 24LL), 0LL, 0x80800003);
    goto LABEL_5;
  }
LABEL_27:
  v15 = 0LL;
LABEL_6:
  if ( !v24 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  }
  return v15;
}
