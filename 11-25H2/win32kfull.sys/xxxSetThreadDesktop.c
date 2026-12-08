/*
 * XREFs of xxxSetThreadDesktop
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserSetThreadDesktop
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MagContextThreadCallout
 *     MapDesktop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     zzzSetDesktop
 */

__int64 __fastcall xxxSetThreadDesktop(void *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rdi
  _QWORD *v5; // r14
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // bl
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  tagQ *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // rax
  int v27; // ecx
  _QWORD v28[5]; // [rsp+20h] [rbp-48h] BYREF
  int v29; // [rsp+48h] [rbp-20h]
  int v30; // [rsp+4Ch] [rbp-1Ch]

  v4 = PtiCurrent();
  v5 = (_QWORD *)*((_QWORD *)v4 + 58);
  if ( !a2 )
  {
    goto LABEL_3;
  }
  v28[3] = *v5;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v28[2] = 1LL;
  v28[4] = a2;
  v29 = 0;
  v30 = 1;
  result = MapDesktop((__int64)v28);
  if ( (int)result >= 0 )
  {
LABEL_3:
    v7 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
    if ( PsGetCurrentProcess(v9, v8, v10, v11) != v7 )
    {
      v14 = 0;
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 = *((_QWORD *)v4 + 62);
        if ( v15 )
        {
          v14 = *(_QWORD *)(v15 + 1800) == (_QWORD)v4;
        }
      }
      if ( *((_DWORD *)v4 + 238)
        || *((_DWORD *)v4 + 182)
        || (v16 = *((_QWORD *)v4 + 62)) != 0
        && (v17 = *(_QWORD *)(v16 + 224)) != 0
        && *(struct tagTHREADINFO **)(v17 + 32) == v4
        || v14 )
      {
        UserSetLastError(170);
        return 2147483665LL;
      }
      v13 = (__int64)(v5 + 44);
      if ( !v5[44] && a1 )
      {
        LockObjectAssignment(v13, a2);
        v5[49] = a1;
      }
    }
    if ( *((_QWORD *)v4 + 62) != a2 )
    {
      if ( (*((_BYTE *)v4 + 1376) & 8) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v13, v12);
        MagContextThreadCallout((_QWORD *)(UserSessionState + 53552), (__int64)v4, 0LL, 1);
      }
      if ( *((_QWORD *)v4 + 62) != a2 )
      {
        if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v4 + 59)) )
        {
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            v21 = (tagQ *)tagQ::Alloc((__int64)v4);
          }
          else
          {
            v21 = (tagQ *)AllocQueue(0LL, 0LL);
          }
          if ( !v21 )
          {
            UserSetLastError(8);
            return 3221225495LL;
          }
          tagQ::zzzAttachToQueue(v21, v4, 0LL, 0);
        }
        else
        {
          v22 = W32GetUserSessionState(v20, v19);
          v24 = *((_QWORD *)v4 + 59);
          if ( v24 == *(_QWORD *)(v22 + 20064) )
          {
            if ( !gbIgnoreStressedOutStuff && *(_QWORD *)(v24 + 152) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5426);
            }
            xxxSetForegroundWindow2(0LL, v4, 0LL);
          }
          else if ( !*((_QWORD *)v4 + 62) )
          {
            v25 = *(_DWORD *)(W32GetUserSessionState(v23, v24) + 56016);
            v26 = *((_QWORD *)v4 + 59);
            v27 = (v25 & 1) - 1;
            *((_DWORD *)v4 + 200) = v27;
            *(_DWORD *)(v26 + 496) = v27;
          }
        }
      }
    }
    return zzzSetDesktop((__int64)v4, a2, a1);
  }
  return result;
}
