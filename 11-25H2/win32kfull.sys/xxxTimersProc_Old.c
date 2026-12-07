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

void __fastcall xxxTimersProc_Old(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebp
  unsigned int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  _QWORD *v17; // r14
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdi
  int v21; // esi
  int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rdi
  int v32; // ecx
  __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  int v37; // ecx
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rdi
  __int64 v42; // rdx
  _QWORD *v43; // rsi
  int v44; // r8d
  int v45; // ecx
  bool v46; // zf
  unsigned int v47; // ecx
  unsigned int v48; // eax
  _QWORD *v49; // rbx
  _QWORD *v50; // rax
  _QWORD *v51; // r8
  _QWORD *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  ULONG_PTR BugCheckParameter3[9]; // [rsp+20h] [rbp-48h] BYREF

  *(_BYTE *)(W32GetUserSessionState(a1, a2) + 50232) = 1;
  *(_BYTE *)(W32GetUserSessionState(v3, v2) + 19856) = 0;
  while ( 1 )
  {
    *(_BYTE *)(W32GetUserSessionState(v5, v4) + 19857) = 0;
    v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v9 = v6 - *(_DWORD *)(W32GetUserSessionState(v8, v7) + 45096);
    v12 = 0x7FFFFFFF;
    v13 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v11, v10) + 45096) = v6;
    v16 = W32GetUserSessionState(v15, v14) + 45056;
    v17 = *(_QWORD **)v16;
    v18 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v18, 0LL, (__int64 *)BugCheckParameter3);
    while ( v17 != (_QWORD *)v16 )
    {
      v20 = (__int64)(v17 - 9);
      Win32HM_ExchangeThreadLock<1>((__int64)(v17 - 9), (__int64)BugCheckParameter3);
      v21 = *((_DWORD *)v17 - 6);
      if ( (v21 & 0x20) != 0 || (v22 = *(_DWORD *)(v17 - 3) & 0xC00, v22 == 1024) )
      {
        v17 = (_QWORD *)*v17;
      }
      else if ( (v21 & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1537);
        v17 = (_QWORD *)*v17;
      }
      else
      {
        _m_prefetchw((const void *)(v20 + 52));
        if ( (v21 & 8) != 0 || v22 == 2048 )
        {
          *(_DWORD *)(v20 + 48) = v21 & 0xFFFFF7F7;
          LOWORD(v21) = -2049;
        }
        else
        {
          v23 = *(_DWORD *)(v20 + 52);
          *(_DWORD *)(v20 + 52) = v23 - v9;
          if ( v23 <= v9 )
          {
            xxxReadyTimer((struct tagTIMER *)(v17 - 9), v6);
          }
        }
        v17 = (_QWORD *)*v17;
        if ( (*(_DWORD *)(v20 + 48) & 0x1000) != 0 || (*(_BYTE *)(_HMPheFromObjectWorker(v20) + 25) & 1) != 0 )
        {
          if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (*(_DWORD *)(v20 + 48) & 0x1000) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1591);
            }
            if ( (*(_BYTE *)(_HMPheFromObjectWorker(v20) + 25) & 1) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1593);
            }
          }
        }
        else
        {
          if ( (v21 & 0x800) != 0 )
          {
            *(_DWORD *)(v20 + 48) &= ~0x800u;
          }
          if ( *(_DWORD *)(v20 + 52) < v12 )
          {
            v12 = *(_DWORD *)(v20 + 52);
          }
          v25 = CoalescableDueTime((const struct tagTIMER *)v20, v24);
          if ( v25 < v13 )
          {
            v13 = v25;
          }
        }
      }
    }
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
    if ( !*(_BYTE *)(W32GetUserSessionState(v27, v26) + 19857) )
    {
      break;
    }
    Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3);
  }
  v29 = *(_QWORD **)(v16 + 16);
  if ( v29 != (_QWORD *)(v16 + 16) )
  {
    do
    {
      v30 = v29;
      v29 = (_QWORD *)*v29;
      *((_DWORD *)v30 - 5) += *((_DWORD *)v30 - 3);
    }
    while ( v29 != (_QWORD *)(v16 + 16) );
    v31 = *(_QWORD **)v16;
    while ( v31 != (_QWORD *)v16 )
    {
      v29 = v31;
      v31 = (_QWORD *)*v31;
      v32 = *((_DWORD *)v29 - 6);
      if ( (v32 & 0x20) == 0 )
      {
        v33 = *(_QWORD *)(*(v29 - 6) + 464LL);
        v34 = *(_DWORD *)(v33 + 1036);
        if ( v34 )
        {
          if ( (v32 & 0x1000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1680);
          }
          else
          {
            v35 = *((_DWORD *)v29 - 5);
            if ( v34 <= 0 )
            {
              if ( v35 <= -v34 )
              {
                *(_DWORD *)(v33 + 1036) = -v35;
              }
            }
            else
            {
              v36 = v35 + v34;
              v37 = 0x7FFFFFFF;
              if ( v36 < 0x7FFFFFFF )
              {
                v37 = v36;
              }
              *((_DWORD *)v29 - 5) = v37;
            }
          }
        }
      }
    }
    v38 = *(_QWORD **)(v16 + 16);
    while ( v38 != (_QWORD *)(v16 + 16) )
    {
      v39 = v38;
      v29 = v38;
      v38 = (_QWORD *)*v38;
      if ( *((int *)v39 - 3) > 0 )
      {
        *((_DWORD *)v39 - 3) = 0;
        if ( (_QWORD *)v38[1] != v39 )
        {
          goto LABEL_70;
        }
        v40 = (_QWORD *)v39[1];
        if ( (_QWORD *)*v40 != v29 )
        {
          goto LABEL_70;
        }
        *v40 = v38;
        v38[1] = v40;
      }
    }
    if ( *(_QWORD *)(v16 + 16) != v16 + 16 )
    {
      v41 = *(_QWORD **)v16;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3);
      while ( v41 != (_QWORD *)v16 )
      {
        v43 = v41 - 9;
        Win32HM_ExchangeThreadLock<1>((__int64)(v41 - 9), (__int64)BugCheckParameter3);
        v42 = *((unsigned int *)v41 - 6);
        if ( (v42 & 0x20) == 0 )
        {
          v44 = *(_DWORD *)(*(_QWORD *)(v43[3] + 464LL) + 1036LL);
          if ( v44 )
          {
            if ( (v42 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1745);
            }
            else
            {
              v45 = *((_DWORD *)v43 + 13);
              v46 = v44 + v45 == 0;
              v47 = v44 + v45;
              *((_DWORD *)v43 + 13) = v47;
              if ( v46 )
              {
                xxxReadyTimer((struct tagTIMER *)(v41 - 9), v6);
                _HMPheFromObjectWorker((__int64)(v41 - 9));
              }
              else
              {
                if ( v47 < v12 )
                {
                  v12 = v47;
                }
                v48 = CoalescableDueTime((const struct tagTIMER *)(v41 - 9), v42);
                if ( v48 < v13 )
                {
                  v13 = v48;
                }
              }
            }
          }
        }
        v41 = (_QWORD *)*v41;
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v42);
    }
    v28 = *(_QWORD **)(v16 + 16);
    if ( v28 != (_QWORD *)(v16 + 16) )
    {
      v49 = (_QWORD *)(v16 + 16);
      while ( 1 )
      {
        v29 = (_QWORD *)*v28;
        v50 = v28;
        v51 = v28;
        v28 = v29;
        *((_DWORD *)v50 - 3) = 0;
        if ( (_QWORD *)v29[1] != v50 )
        {
          break;
        }
        v52 = (_QWORD *)v50[1];
        if ( (_QWORD *)*v52 != v51 )
        {
          break;
        }
        *v52 = v29;
        v29[1] = v52;
        if ( v29 == v49 )
        {
          goto LABEL_69;
        }
      }
LABEL_70:
      __fastfail(3u);
    }
  }
LABEL_69:
  *(_DWORD *)(W32GetUserSessionState(v28, v29) + 50248) = v12;
  *(_DWORD *)(W32GetUserSessionState(v54, v53) + 50256) = v13;
  SetDelayableTimer(v12, v13);
  *(_BYTE *)(W32GetUserSessionState(v56, v55) + 50232) = 0;
  Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3);
}
