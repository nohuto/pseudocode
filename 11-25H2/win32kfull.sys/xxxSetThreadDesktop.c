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
  struct tagTHREADINFO *v5; // rdi
  _QWORD *v6; // r14
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  bool v15; // bl
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  tagQ *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rax
  int v28; // ecx
  _QWORD v29[5]; // [rsp+20h] [rbp-48h] BYREF
  int v30; // [rsp+48h] [rbp-20h]
  int v31; // [rsp+4Ch] [rbp-1Ch]

  v5 = PtiCurrent();
  v6 = (_QWORD *)*((_QWORD *)v5 + 58);
  if ( !a2 )
  {
    goto LABEL_3;
  }
  v29[3] = *v6;
  v29[0] = 0LL;
  v29[1] = 0LL;
  v29[2] = 1LL;
  v29[4] = a2;
  v30 = 0;
  v31 = 1;
  result = MapDesktop((__int64)v29, v4);
  if ( (int)result >= 0 )
  {
LABEL_3:
    v8 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
    if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
    {
      v15 = 0;
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = *((_QWORD *)v5 + 62);
        if ( v16 )
        {
          v15 = *(_QWORD *)(v16 + 1800) == (_QWORD)v5;
        }
      }
      if ( *((_DWORD *)v5 + 238)
        || *((_DWORD *)v5 + 182)
        || (v17 = *((_QWORD *)v5 + 62)) != 0
        && (v18 = *(_QWORD *)(v17 + 224)) != 0
        && *(struct tagTHREADINFO **)(v18 + 32) == v5
        || v15 )
      {
        UserSetLastError(170);
        return 2147483665LL;
      }
      v14 = (__int64)(v6 + 44);
      if ( !v6[44] && a1 )
      {
        LockObjectAssignment(v14, a2);
        v6[49] = a1;
      }
    }
    if ( *((_QWORD *)v5 + 62) != a2 )
    {
      if ( (*((_BYTE *)v5 + 1376) & 8) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v14, v13);
        MagContextThreadCallout((_QWORD *)(UserSessionState + 53552), (__int64)v5, 0LL, 1);
      }
      if ( *((_QWORD *)v5 + 62) != a2 )
      {
        if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v5 + 59)) )
        {
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            v22 = (tagQ *)tagQ::Alloc((__int64)v5);
          }
          else
          {
            v22 = (tagQ *)AllocQueue(0LL, 0LL);
          }
          if ( !v22 )
          {
            UserSetLastError(8);
            return 3221225495LL;
          }
          tagQ::zzzAttachToQueue(v22, v5, 0LL, 0);
        }
        else
        {
          v23 = W32GetUserSessionState(v21, v20);
          v25 = *((_QWORD *)v5 + 59);
          if ( v25 == *(_QWORD *)(v23 + 20064) )
          {
            if ( !gbIgnoreStressedOutStuff && *(_QWORD *)(v25 + 152) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5426);
            }
            xxxSetForegroundWindow2(0LL, v5, 0LL);
          }
          else if ( !*((_QWORD *)v5 + 62) )
          {
            v26 = *(_DWORD *)(W32GetUserSessionState(v24, v25) + 56016);
            v27 = *((_QWORD *)v5 + 59);
            v28 = (v26 & 1) - 1;
            *((_DWORD *)v5 + 200) = v28;
            *(_DWORD *)(v27 + 496) = v28;
          }
        }
      }
    }
    return zzzSetDesktop((__int64)v5, a2, a1);
  }
  return result;
}
