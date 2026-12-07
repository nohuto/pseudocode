/*
 * XREFs of xxxTimersProc_Old
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAAXPEAUtagTIMER@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAA@XZ
 *     ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDelayableTimer@@YAXKK@Z
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall xxxTimersProc_Old(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  ULONG64 v3; // r13
  __int64 v4; // rcx
  unsigned int v5; // r12d
  __int64 v6; // rcx
  unsigned int v7; // ebp
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdi
  int v17; // esi
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdi
  int v27; // ecx
  __int64 v28; // r8
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  int v32; // ecx
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rdi
  __int64 v37; // rdx
  _QWORD *v38; // rsi
  int v39; // r8d
  int v40; // ecx
  bool v41; // zf
  unsigned int v42; // ecx
  unsigned int v43; // eax
  __int64 v44; // rbx
  _QWORD *v45; // rdx
  _QWORD *v46; // rax
  _QWORD *v47; // r8
  _QWORD *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  ULONG_PTR BugCheckParameter3[9]; // [rsp+20h] [rbp-48h] BYREF

  *(_BYTE *)(W32GetUserSessionState(a1) + 50232) = 1;
  *(_BYTE *)(W32GetUserSessionState(v1) + 19856) = 0;
  while ( 1 )
  {
    *(_BYTE *)(W32GetUserSessionState(v2) + 19857) = 0;
    v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v5 = v3 - *(_DWORD *)(W32GetUserSessionState(v4) + 45096);
    v7 = 0x7FFFFFFF;
    v8 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v6) + 45096) = v3;
    v10 = W32GetUserSessionState(v9) + 45056;
    v11 = *(_QWORD **)v10;
    v14 = PtiCurrent(v13, v12);
    Win32HM_LockIntoThread<1>((__int64)v14, 0LL, (__int64 *)BugCheckParameter3);
    while ( v11 != (_QWORD *)v10 )
    {
      v16 = (__int64)(v11 - 9);
      Win32HM_ExchangeThreadLock<1>((__int64)(v11 - 9), (__int64)BugCheckParameter3);
      v17 = *((_DWORD *)v11 - 6);
      if ( (v17 & 0x20) != 0 || (v18 = *(_DWORD *)(v11 - 3) & 0xC00, v18 == 1024) )
      {
        v11 = (_QWORD *)*v11;
      }
      else if ( (v17 & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1537);
        v11 = (_QWORD *)*v11;
      }
      else
      {
        _m_prefetchw((const void *)(v16 + 52));
        if ( (v17 & 8) != 0 || v18 == 2048 )
        {
          *(_DWORD *)(v16 + 48) = v17 & 0xFFFFF7F7;
          LOWORD(v17) = -2049;
        }
        else
        {
          v19 = *(_DWORD *)(v16 + 52);
          *(_DWORD *)(v16 + 52) = v19 - v5;
          if ( v19 <= v5 )
          {
            xxxReadyTimer((struct tagTIMER *)(v11 - 9), v3);
          }
        }
        v11 = (_QWORD *)*v11;
        if ( (*(_DWORD *)(v16 + 48) & 0x1000) != 0 || (*(_BYTE *)(_HMPheFromObjectWorker(v16) + 25) & 1) != 0 )
        {
          if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (*(_DWORD *)(v16 + 48) & 0x1000) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1591);
            }
            if ( (*(_BYTE *)(_HMPheFromObjectWorker(v16) + 25) & 1) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1593);
            }
          }
        }
        else
        {
          if ( (v17 & 0x800) != 0 )
          {
            *(_DWORD *)(v16 + 48) &= ~0x800u;
          }
          if ( *(_DWORD *)(v16 + 52) < v7 )
          {
            v7 = *(_DWORD *)(v16 + 52);
          }
          v20 = CoalescableDueTime((const struct tagTIMER *)v16);
          if ( v20 < v8 )
          {
            v8 = v20;
          }
        }
      }
    }
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v15);
    if ( !*(_BYTE *)(W32GetUserSessionState(v21) + 19857) )
    {
      break;
    }
    Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3, v22);
  }
  v24 = *(_QWORD **)(v10 + 16);
  if ( v24 != (_QWORD *)(v10 + 16) )
  {
    do
    {
      v25 = v24;
      v24 = (_QWORD *)*v24;
      *((_DWORD *)v25 - 5) += *((_DWORD *)v25 - 3);
    }
    while ( v24 != (_QWORD *)(v10 + 16) );
    v26 = *(_QWORD **)v10;
    while ( v26 != (_QWORD *)v10 )
    {
      v24 = v26;
      v26 = (_QWORD *)*v26;
      v27 = *((_DWORD *)v24 - 6);
      if ( (v27 & 0x20) == 0 )
      {
        v28 = *(_QWORD *)(*(v24 - 6) + 464LL);
        v29 = *(_DWORD *)(v28 + 1036);
        if ( v29 )
        {
          if ( (v27 & 0x1000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1680);
          }
          else
          {
            v30 = *((_DWORD *)v24 - 5);
            if ( v29 <= 0 )
            {
              if ( v30 <= -v29 )
              {
                *(_DWORD *)(v28 + 1036) = -v30;
              }
            }
            else
            {
              v31 = v30 + v29;
              v32 = 0x7FFFFFFF;
              if ( v31 < 0x7FFFFFFF )
              {
                v32 = v31;
              }
              *((_DWORD *)v24 - 5) = v32;
            }
          }
        }
      }
    }
    v33 = *(_QWORD **)(v10 + 16);
    while ( v33 != (_QWORD *)(v10 + 16) )
    {
      v34 = v33;
      v24 = v33;
      v33 = (_QWORD *)*v33;
      if ( *((int *)v34 - 3) > 0 )
      {
        *((_DWORD *)v34 - 3) = 0;
        if ( (_QWORD *)v33[1] != v34 )
        {
          goto LABEL_70;
        }
        v35 = (_QWORD *)v34[1];
        if ( (_QWORD *)*v35 != v24 )
        {
          goto LABEL_70;
        }
        *v35 = v33;
        v33[1] = v35;
      }
    }
    if ( *(_QWORD *)(v10 + 16) != v10 + 16 )
    {
      v36 = *(_QWORD **)v10;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v24);
      while ( v36 != (_QWORD *)v10 )
      {
        v38 = v36 - 9;
        Win32HM_ExchangeThreadLock<1>((__int64)(v36 - 9), (__int64)BugCheckParameter3);
        v37 = *((unsigned int *)v36 - 6);
        if ( (v37 & 0x20) == 0 )
        {
          v39 = *(_DWORD *)(*(_QWORD *)(v38[3] + 464LL) + 1036LL);
          if ( v39 )
          {
            if ( (v37 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1745);
            }
            else
            {
              v40 = *((_DWORD *)v38 + 13);
              v41 = v39 + v40 == 0;
              v42 = v39 + v40;
              *((_DWORD *)v38 + 13) = v42;
              if ( v41 )
              {
                xxxReadyTimer((struct tagTIMER *)(v36 - 9), v3);
                _HMPheFromObjectWorker((__int64)(v36 - 9));
              }
              else
              {
                if ( v42 < v7 )
                {
                  v7 = v42;
                }
                v43 = CoalescableDueTime((const struct tagTIMER *)(v36 - 9));
                if ( v43 < v8 )
                {
                  v8 = v43;
                }
              }
            }
          }
        }
        v36 = (_QWORD *)*v36;
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v37);
    }
    v23 = *(_QWORD **)(v10 + 16);
    if ( v23 != (_QWORD *)(v10 + 16) )
    {
      v44 = v10 + 16;
      while ( 1 )
      {
        v45 = (_QWORD *)*v23;
        v46 = v23;
        v47 = v23;
        v23 = v45;
        *((_DWORD *)v46 - 3) = 0;
        if ( (_QWORD *)v45[1] != v46 )
        {
          break;
        }
        v48 = (_QWORD *)v46[1];
        if ( (_QWORD *)*v48 != v47 )
        {
          break;
        }
        *v48 = v45;
        v45[1] = v48;
        if ( v45 == (_QWORD *)v44 )
        {
          goto LABEL_69;
        }
      }
LABEL_70:
      __fastfail(3u);
    }
  }
LABEL_69:
  *(_DWORD *)(W32GetUserSessionState(v23) + 50248) = v7;
  *(_DWORD *)(W32GetUserSessionState(v49) + 50256) = v8;
  SetDelayableTimer(v7, v8);
  *(_BYTE *)(W32GetUserSessionState(v50) + 50232) = 0;
  Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3, v51);
}
