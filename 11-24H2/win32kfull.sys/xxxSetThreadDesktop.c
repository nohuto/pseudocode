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
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rdi
  _QWORD *v7; // r14
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  bool v15; // bl
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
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

  v6 = PtiCurrent((__int64)a1, a2);
  v7 = (_QWORD *)*((_QWORD *)v6 + 58);
  if ( !a2 )
  {
    goto LABEL_3;
  }
  v28[3] = *v7;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v28[2] = 1LL;
  v28[4] = a2;
  v29 = 0;
  v30 = 1;
  result = MapDesktop((__int64)v28, v4);
  if ( (int)result >= 0 )
  {
LABEL_3:
    v9 = *(_QWORD *)(W32GetUserGdiSessionState(v5, v4) + 40);
    if ( PsGetCurrentProcess(v11, v10, v12, v13) != v9 )
    {
      v15 = 0;
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = *((_QWORD *)v6 + 62);
        if ( v16 )
        {
          v15 = *(_QWORD *)(v16 + 1800) == (_QWORD)v6;
        }
      }
      if ( *((_DWORD *)v6 + 238)
        || *((_DWORD *)v6 + 182)
        || (v17 = *((_QWORD *)v6 + 62)) != 0
        && (v18 = *(_QWORD *)(v17 + 224)) != 0
        && *(struct tagTHREADINFO **)(v18 + 32) == v6
        || v15 )
      {
        UserSetLastError(170);
        return 2147483665LL;
      }
      v14 = (__int64)(v7 + 44);
      if ( !v7[44] && a1 )
      {
        LockObjectAssignment(v14, a2);
        v7[49] = a1;
      }
    }
    if ( *((_QWORD *)v6 + 62) != a2 )
    {
      if ( (*((_BYTE *)v6 + 1376) & 8) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v14);
        MagContextThreadCallout((_QWORD *)(UserSessionState + 53552), (__int64)v6, 0LL, 1);
      }
      if ( *((_QWORD *)v6 + 62) != a2 )
      {
        if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v6 + 59)) )
        {
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            v21 = (tagQ *)tagQ::Alloc((__int64)v6);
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
          tagQ::zzzAttachToQueue(v21, v6, 0LL, 0);
        }
        else
        {
          v22 = W32GetUserSessionState(v20);
          v24 = *((_QWORD *)v6 + 59);
          if ( v24 == *(_QWORD *)(v22 + 20064) )
          {
            if ( !gbIgnoreStressedOutStuff && *(_QWORD *)(v24 + 152) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5426);
            }
            xxxSetForegroundWindow2(0LL, v6, 0LL);
          }
          else if ( !*((_QWORD *)v6 + 62) )
          {
            v25 = *(_DWORD *)(W32GetUserSessionState(v23) + 56016);
            v26 = *((_QWORD *)v6 + 59);
            v27 = (v25 & 1) - 1;
            *((_DWORD *)v6 + 200) = v27;
            *(_DWORD *)(v26 + 496) = v27;
          }
        }
      }
    }
    return zzzSetDesktop((__int64)v6, a2, a1);
  }
  return result;
}
