/*
 * XREFs of xxxTimersProc
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAAXPEAUtagTIMER@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAA@XZ
 *     ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDelayableTimer@@YAXKK@Z
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxTimersProc(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  _QWORD *v17; // r14
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdi
  int v21; // esi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 result; // rax
  unsigned int v33; // eax
  unsigned int v34; // ecx
  struct tagTHREADINFO *v35; // rax
  _QWORD *v36; // rcx
  _QWORD *v37; // rdi
  int v38; // ecx
  __int64 v39; // r8
  int v40; // eax
  unsigned int v41; // ecx
  unsigned int v42; // eax
  int v43; // ecx
  _QWORD *v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  _QWORD *v47; // rdi
  __int64 v48; // rdx
  _QWORD *v49; // rsi
  int v50; // r8d
  int v51; // ecx
  bool v52; // zf
  unsigned int v53; // ecx
  unsigned int v54; // eax
  _QWORD *v55; // rbx
  _QWORD *v56; // rax
  _QWORD *v57; // r8
  _QWORD *v58; // rax
  int v59; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+28h] [rbp-20h] BYREF
  int v61; // [rsp+A8h] [rbp+60h]

  *(_BYTE *)(W32GetUserSessionState(a1, a2) + 50232) = 1;
  *(_BYTE *)(W32GetUserSessionState(v3, v2) + 19856) = 0;
  while ( 2 )
  {
    *(_BYTE *)(W32GetUserSessionState(v5, v4) + 19857) = 0;
    v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v59 = v6;
    v9 = v6 - *(_DWORD *)(W32GetUserSessionState(v8, v7) + 45096);
    v12 = 0x7FFFFFFF;
    v13 = 0x7FFFFFFF;
    v61 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v11, v10) + 45096) = v6;
    v16 = W32GetUserSessionState(v15, v14) + 45056;
    v17 = *(_QWORD **)v16;
    v18 = PtiCurrent();
    BugCheckParameter3[0] = *((_QWORD *)v18 + 57);
    *((_QWORD *)v18 + 57) = BugCheckParameter3;
    BugCheckParameter3[1] = 0LL;
    if ( v17 == (_QWORD *)v16 )
    {
      goto LABEL_18;
    }
    do
    {
      v20 = (__int64)(v17 - 9);
      v21 = *((_DWORD *)v17 - 6);
      if ( (v21 & 0x20) != 0 )
      {
        goto LABEL_15;
      }
      v22 = *(_DWORD *)(v17 - 3) & 0xC00;
      if ( v22 == 1024 )
      {
        goto LABEL_15;
      }
      if ( (v21 & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1537);
LABEL_15:
        v17 = (_QWORD *)*v17;
        continue;
      }
      if ( (v21 & 8) != 0 || v22 == 2048 )
      {
        *(_DWORD *)(v20 + 48) = v21 & 0xFFFFF7F7;
        LOWORD(v21) = -2049;
      }
      else
      {
        _m_prefetchw((const void *)(v20 + 52));
        v34 = *(_DWORD *)(v20 + 52);
        *(_DWORD *)(v20 + 52) = v34 - v9;
        if ( v34 <= v9 )
        {
          Win32HM_ExchangeThreadLock<1>(v20, (__int64)BugCheckParameter3);
          xxxReadyTimer((struct tagTIMER *)v20, v59);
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
        v33 = CoalescableDueTime((const struct tagTIMER *)v20, v23);
        if ( v33 < v13 )
        {
          v13 = v33;
        }
      }
    }
    while ( v17 != (_QWORD *)v16 );
    v61 = v13;
LABEL_18:
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
    if ( *(_BYTE *)(W32GetUserSessionState(v25, v24) + 19857) )
    {
      Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3);
      continue;
    }
    break;
  }
  v27 = *(_QWORD **)(v16 + 16);
  if ( v27 != (_QWORD *)(v16 + 16) )
  {
    do
    {
      v36 = v27;
      v27 = (_QWORD *)*v27;
      *((_DWORD *)v36 - 5) += *((_DWORD *)v36 - 3);
    }
    while ( v27 != (_QWORD *)(v16 + 16) );
    v37 = *(_QWORD **)v16;
    if ( *(_QWORD *)v16 != v16 )
    {
      do
      {
        v27 = v37;
        v37 = (_QWORD *)*v37;
        v38 = *((_DWORD *)v27 - 6);
        if ( (v38 & 0x20) == 0 )
        {
          v39 = *(_QWORD *)(*(v27 - 6) + 464LL);
          v40 = *(_DWORD *)(v39 + 1036);
          if ( v40 )
          {
            if ( (v38 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1680);
            }
            else
            {
              v41 = *((_DWORD *)v27 - 5);
              if ( v40 <= 0 )
              {
                if ( v41 <= -v40 )
                {
                  *(_DWORD *)(v39 + 1036) = -v41;
                }
              }
              else
              {
                v42 = v41 + v40;
                v43 = 0x7FFFFFFF;
                if ( v42 < 0x7FFFFFFF )
                {
                  v43 = v42;
                }
                *((_DWORD *)v27 - 5) = v43;
              }
            }
          }
        }
      }
      while ( v37 != (_QWORD *)v16 );
      v13 = v61;
    }
    v44 = *(_QWORD **)(v16 + 16);
    while ( v44 != (_QWORD *)(v16 + 16) )
    {
      v45 = v44;
      v27 = v44;
      v44 = (_QWORD *)*v44;
      if ( *((int *)v45 - 3) > 0 )
      {
        *((_DWORD *)v45 - 3) = 0;
        if ( (_QWORD *)v44[1] != v45 )
        {
          goto LABEL_75;
        }
        v46 = (_QWORD *)v45[1];
        if ( (_QWORD *)*v46 != v27 )
        {
          goto LABEL_75;
        }
        *v46 = v44;
        v44[1] = v46;
      }
    }
    if ( *(_QWORD *)(v16 + 16) != v16 + 16 )
    {
      v47 = *(_QWORD **)v16;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3);
      while ( v47 != (_QWORD *)v16 )
      {
        v49 = v47 - 9;
        v48 = *((unsigned int *)v47 - 6);
        if ( (v48 & 0x20) == 0 )
        {
          v50 = *(_DWORD *)(*(_QWORD *)(v49[3] + 464LL) + 1036LL);
          if ( v50 )
          {
            if ( (v48 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1745);
            }
            else
            {
              v51 = *((_DWORD *)v49 + 13);
              v52 = v50 + v51 == 0;
              v53 = v50 + v51;
              *((_DWORD *)v49 + 13) = v53;
              if ( v52 )
              {
                Win32HM_ExchangeThreadLock<1>((__int64)(v47 - 9), (__int64)BugCheckParameter3);
                xxxReadyTimer((struct tagTIMER *)(v47 - 9), v59);
                _HMPheFromObjectWorker((__int64)(v47 - 9));
              }
              else
              {
                if ( v53 < v12 )
                {
                  v12 = v53;
                }
                v54 = CoalescableDueTime((const struct tagTIMER *)(v47 - 9), v48);
                if ( v54 < v13 )
                {
                  v13 = v54;
                }
              }
            }
          }
        }
        v47 = (_QWORD *)*v47;
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v48);
    }
    v26 = *(_QWORD **)(v16 + 16);
    if ( v26 != (_QWORD *)(v16 + 16) )
    {
      v55 = (_QWORD *)(v16 + 16);
      while ( 1 )
      {
        v27 = (_QWORD *)*v26;
        v56 = v26;
        v57 = v26;
        v26 = v27;
        *((_DWORD *)v56 - 3) = 0;
        if ( (_QWORD *)v27[1] != v56 )
        {
          break;
        }
        v58 = (_QWORD *)v56[1];
        if ( (_QWORD *)*v58 != v57 )
        {
          break;
        }
        *v58 = v27;
        v27[1] = v58;
        if ( v27 == v55 )
        {
          goto LABEL_20;
        }
      }
LABEL_75:
      __fastfail(3u);
    }
  }
LABEL_20:
  *(_DWORD *)(W32GetUserSessionState(v26, v27) + 50248) = v12;
  *(_DWORD *)(W32GetUserSessionState(v29, v28) + 50256) = v13;
  SetDelayableTimer(v12, v13);
  result = W32GetUserSessionState(v31, v30);
  *(_BYTE *)(result + 50232) = 0;
  if ( BugCheckParameter3[0] != -1LL )
  {
    v35 = PtiCurrent();
    return Win32HM_UnlockFromThread<1>((ULONG_PTR)v35, BugCheckParameter3);
  }
  return result;
}
