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

__int64 __fastcall xxxTimersProc(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  ULONG64 v3; // rbx
  __int64 v4; // rcx
  unsigned int v5; // r13d
  __int64 v6; // rcx
  unsigned int v7; // r15d
  unsigned int v8; // r12d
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
  __int64 v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 result; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  struct tagTHREADINFO *v30; // rax
  _QWORD *v31; // rcx
  _QWORD *v32; // rdi
  int v33; // ecx
  __int64 v34; // r8
  int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  int v38; // ecx
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rdi
  __int64 v43; // rdx
  _QWORD *v44; // rsi
  int v45; // r8d
  int v46; // ecx
  bool v47; // zf
  unsigned int v48; // ecx
  unsigned int v49; // eax
  __int64 v50; // rbx
  _QWORD *v51; // rdx
  _QWORD *v52; // rax
  _QWORD *v53; // r8
  _QWORD *v54; // rax
  int v55; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+28h] [rbp-20h] BYREF
  int v57; // [rsp+A8h] [rbp+60h]

  *(_BYTE *)(W32GetUserSessionState(a1) + 50232) = 1;
  *(_BYTE *)(W32GetUserSessionState(v1) + 19856) = 0;
  while ( 2 )
  {
    *(_BYTE *)(W32GetUserSessionState(v2) + 19857) = 0;
    v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v55 = v3;
    v5 = v3 - *(_DWORD *)(W32GetUserSessionState(v4) + 45096);
    v7 = 0x7FFFFFFF;
    v8 = 0x7FFFFFFF;
    v57 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v6) + 45096) = v3;
    v10 = W32GetUserSessionState(v9) + 45056;
    v11 = *(_QWORD **)v10;
    v14 = PtiCurrent(v13, v12);
    BugCheckParameter3[0] = *((_QWORD *)v14 + 57);
    *((_QWORD *)v14 + 57) = BugCheckParameter3;
    BugCheckParameter3[1] = 0LL;
    if ( v11 == (_QWORD *)v10 )
    {
      goto LABEL_18;
    }
    do
    {
      v16 = (__int64)(v11 - 9);
      v17 = *((_DWORD *)v11 - 6);
      if ( (v17 & 0x20) != 0 )
      {
        goto LABEL_15;
      }
      v18 = *(_DWORD *)(v11 - 3) & 0xC00;
      if ( v18 == 1024 )
      {
        goto LABEL_15;
      }
      if ( (v17 & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1537);
LABEL_15:
        v11 = (_QWORD *)*v11;
        continue;
      }
      if ( (v17 & 8) != 0 || v18 == 2048 )
      {
        *(_DWORD *)(v16 + 48) = v17 & 0xFFFFF7F7;
        LOWORD(v17) = -2049;
      }
      else
      {
        _m_prefetchw((const void *)(v16 + 52));
        v29 = *(_DWORD *)(v16 + 52);
        *(_DWORD *)(v16 + 52) = v29 - v5;
        if ( v29 <= v5 )
        {
          Win32HM_ExchangeThreadLock<1>(v16, (__int64)BugCheckParameter3);
          xxxReadyTimer((struct tagTIMER *)v16, v55);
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
        v28 = CoalescableDueTime((const struct tagTIMER *)v16);
        if ( v28 < v8 )
        {
          v8 = v28;
        }
      }
    }
    while ( v11 != (_QWORD *)v10 );
    v57 = v8;
LABEL_18:
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v15);
    if ( *(_BYTE *)(W32GetUserSessionState(v19) + 19857) )
    {
      Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3, v20);
      continue;
    }
    break;
  }
  v22 = *(_QWORD **)(v10 + 16);
  if ( v22 != (_QWORD *)(v10 + 16) )
  {
    do
    {
      v31 = v22;
      v22 = (_QWORD *)*v22;
      *((_DWORD *)v31 - 5) += *((_DWORD *)v31 - 3);
    }
    while ( v22 != (_QWORD *)(v10 + 16) );
    v32 = *(_QWORD **)v10;
    if ( *(_QWORD *)v10 != v10 )
    {
      do
      {
        v22 = v32;
        v32 = (_QWORD *)*v32;
        v33 = *((_DWORD *)v22 - 6);
        if ( (v33 & 0x20) == 0 )
        {
          v34 = *(_QWORD *)(*(v22 - 6) + 464LL);
          v35 = *(_DWORD *)(v34 + 1036);
          if ( v35 )
          {
            if ( (v33 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1680);
            }
            else
            {
              v36 = *((_DWORD *)v22 - 5);
              if ( v35 <= 0 )
              {
                if ( v36 <= -v35 )
                {
                  *(_DWORD *)(v34 + 1036) = -v36;
                }
              }
              else
              {
                v37 = v36 + v35;
                v38 = 0x7FFFFFFF;
                if ( v37 < 0x7FFFFFFF )
                {
                  v38 = v37;
                }
                *((_DWORD *)v22 - 5) = v38;
              }
            }
          }
        }
      }
      while ( v32 != (_QWORD *)v10 );
      v8 = v57;
    }
    v39 = *(_QWORD **)(v10 + 16);
    while ( v39 != (_QWORD *)(v10 + 16) )
    {
      v40 = v39;
      v22 = v39;
      v39 = (_QWORD *)*v39;
      if ( *((int *)v40 - 3) > 0 )
      {
        *((_DWORD *)v40 - 3) = 0;
        if ( (_QWORD *)v39[1] != v40 )
        {
          goto LABEL_75;
        }
        v41 = (_QWORD *)v40[1];
        if ( (_QWORD *)*v41 != v22 )
        {
          goto LABEL_75;
        }
        *v41 = v39;
        v39[1] = v41;
      }
    }
    if ( *(_QWORD *)(v10 + 16) != v10 + 16 )
    {
      v42 = *(_QWORD **)v10;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v22);
      while ( v42 != (_QWORD *)v10 )
      {
        v44 = v42 - 9;
        v43 = *((unsigned int *)v42 - 6);
        if ( (v43 & 0x20) == 0 )
        {
          v45 = *(_DWORD *)(*(_QWORD *)(v44[3] + 464LL) + 1036LL);
          if ( v45 )
          {
            if ( (v43 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1745);
            }
            else
            {
              v46 = *((_DWORD *)v44 + 13);
              v47 = v45 + v46 == 0;
              v48 = v45 + v46;
              *((_DWORD *)v44 + 13) = v48;
              if ( v47 )
              {
                Win32HM_ExchangeThreadLock<1>((__int64)(v42 - 9), (__int64)BugCheckParameter3);
                xxxReadyTimer((struct tagTIMER *)(v42 - 9), v55);
                _HMPheFromObjectWorker((__int64)(v42 - 9));
              }
              else
              {
                if ( v48 < v7 )
                {
                  v7 = v48;
                }
                v49 = CoalescableDueTime((const struct tagTIMER *)(v42 - 9));
                if ( v49 < v8 )
                {
                  v8 = v49;
                }
              }
            }
          }
        }
        v42 = (_QWORD *)*v42;
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v43);
    }
    v21 = *(_QWORD **)(v10 + 16);
    if ( v21 != (_QWORD *)(v10 + 16) )
    {
      v50 = v10 + 16;
      while ( 1 )
      {
        v51 = (_QWORD *)*v21;
        v52 = v21;
        v53 = v21;
        v21 = v51;
        *((_DWORD *)v52 - 3) = 0;
        if ( (_QWORD *)v51[1] != v52 )
        {
          break;
        }
        v54 = (_QWORD *)v52[1];
        if ( (_QWORD *)*v54 != v53 )
        {
          break;
        }
        *v54 = v51;
        v51[1] = v54;
        if ( v51 == (_QWORD *)v50 )
        {
          goto LABEL_20;
        }
      }
LABEL_75:
      __fastfail(3u);
    }
  }
LABEL_20:
  *(_DWORD *)(W32GetUserSessionState(v21) + 50248) = v7;
  *(_DWORD *)(W32GetUserSessionState(v23) + 50256) = v8;
  SetDelayableTimer(v7, v8);
  result = W32GetUserSessionState(v24);
  *(_BYTE *)(result + 50232) = 0;
  if ( BugCheckParameter3[0] != -1LL )
  {
    v30 = PtiCurrent(v27, v26);
    return Win32HM_UnlockFromThread<1>((ULONG_PTR)v30, BugCheckParameter3);
  }
  return result;
}
