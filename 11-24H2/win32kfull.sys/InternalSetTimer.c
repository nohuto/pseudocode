/*
 * XREFs of InternalSetTimer
 * Callers:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?MNSetTimerToOpenHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?RefreshMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     _SetSystemTimer
 *     _SetTimer
 *     IncrementCompositedCount
 *     MNSetTimerToCloseHierarchy
 *     NtUserSetTimer
 *     SetDeepDelayableVisRITTimer
 *     SetRITTimer
 *     xxxSoundSentry
 *     zzzStartFade
 * Callees:
 *     ?ApplyTimerDelay@@YAXPEAUtagTIMER@@@Z
 *     ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 *     ?DecTimerCount@@YAXPEAUtagTIMER@@@Z
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDelayableTimer@@YAXKK@Z
 *     ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     GetAppCompatFlags2QuadWord
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall InternalSetTimer(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, int a6)
{
  signed __int32 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rsi
  int v16; // r12d
  unsigned int v17; // r14d
  __int64 v18; // r8
  struct tagTIMER *v19; // rdi
  struct tagTIMER *v20; // rdi
  char *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 result; // rax
  __int64 v27; // rax
  unsigned int v28; // esi
  unsigned int v29; // r14d
  __int64 v30; // rcx
  __int64 v31; // rcx
  char v32; // bl
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 *v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rax
  __int64 *v43; // r12
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 **v46; // rax
  unsigned int v47; // ebx
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // r14d
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // ebx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // r12d
  __int64 UserSessionState; // rax
  __int64 v60; // rcx
  __int64 v62; // rcx
  _QWORD *v63; // rdi
  __int64 v64; // rcx
  _QWORD *v65; // rax
  __int64 v66; // rax
  __int64 v67; // rcx
  unsigned int v68; // [rsp+34h] [rbp-1Ch]
  struct tagTIMER *v69; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v70[2]; // [rsp+40h] [rbp-10h] BYREF

  v69 = 0LL;
  v9 = (signed __int32 *)(W32GetUserSessionState(a1) + 45056);
  if ( *(_DWORD *)(W32GetUserSessionState(v10) + 56004) )
  {
    UserSetLastError(641);
    return 0LL;
  }
  v12 = 10;
  if ( a3 >= 0xA )
  {
    v12 = a3;
  }
  if ( v12 > 0x7FFFFFFF )
  {
    v12 = 0x7FFFFFFF;
  }
  v68 = v12;
  v15 = PtiCurrent(0x7FFFFFFFLL, v11);
  if ( !v15 || (a6 & 4) != 0 )
  {
    v15 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v14) + 19840);
  }
  else if ( a1 )
  {
    v15 = *(struct tagTHREADINFO **)(a1 + 16);
  }
  v16 = a5;
  if ( a5 == -1 || !a5 && v15 && (GetAppCompatFlags2QuadWord((__int64)v15, v13) & 0x800000000LL) != 0 )
  {
    v17 = a6 & 0xFFFFFDFF;
  }
  else
  {
    v17 = a6 | 0x200;
  }
  if ( (unsigned int)FindTimer(a1, a2, v17, 0, &v69) )
  {
    v19 = v69;
    if ( (*((_DWORD *)v69 + 12) & 1) != 0 )
    {
      if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
      {
        DecTimerCountAndClearReadyFlag(v19);
      }
      else
      {
        DecTimerCount(v19);
      }
    }
    if ( *((struct tagTHREADINFO **)v19 + 3) != v15 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v15 + 134, 0, 0) & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 997);
      }
      v19 = v69;
    }
    goto LABEL_13;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v15 + 134, 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 928);
    return 0LL;
  }
  LOBYTE(v18) = 16;
  v38 = HMAllocObject((__int64)v15, 0LL, v18, 144LL);
  v69 = (struct tagTIMER *)v38;
  v19 = (struct tagTIMER *)v38;
  if ( !v38 )
  {
    return 0LL;
  }
  *(_QWORD *)(v38 + 104) = 0LL;
  if ( a1 )
  {
    v40 = a2;
  }
  else
  {
    v58 = *(_DWORD *)(W32GetUserSessionState(v39) + 50192);
    while ( 1 )
    {
      UserSessionState = W32GetUserSessionState(v57);
      if ( --*(_DWORD *)(UserSessionState + 50192) < 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v60) + 50192) = 32511;
      }
      if ( !_bittestandset(v9 + 11, *(_DWORD *)(W32GetUserSessionState(v60) + 50192)) )
      {
        break;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v62) + 50192) == v58 )
      {
        UserSetLastError(8);
        HMFreeObject((__int64)v19);
        return 0LL;
      }
    }
    v40 = *(_DWORD *)(W32GetUserSessionState(v62) + 50192) + 256;
  }
  *((_QWORD *)v19 + 14) = v40;
  v41 = (_QWORD *)((char *)v19 + 72);
  v42 = *(_QWORD *)v9;
  if ( *(signed __int32 **)(*(_QWORD *)v9 + 8LL) != v9 )
  {
    goto LABEL_35;
  }
  *v41 = v42;
  v43 = (__int64 *)((char *)v19 + 120);
  *((_QWORD *)v19 + 10) = v9;
  *(_QWORD *)(v42 + 8) = v41;
  *(_QWORD *)v9 = v41;
  v44 = (BYTE1(a1) + (unsigned __int8)*((_QWORD *)v19 + 14)) & 0x3F;
  v45 = W32GetUserSessionState(v41) + 16 * (v44 + 3073);
  v46 = *(__int64 ***)(v45 + 8);
  if ( *v46 != (__int64 *)v45 )
  {
    goto LABEL_35;
  }
  *v43 = v45;
  *((_QWORD *)v19 + 16) = v46;
  *v46 = v43;
  *(_QWORD *)(v45 + 8) = v43;
  v16 = a5;
  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)v19 + 8) = (char *)v19 + 56;
    *((_QWORD *)v19 + 7) = (char *)v19 + 56;
  }
LABEL_13:
  v70[1] = a1;
  v70[0] = (char *)v19 + 104;
  HMAssignmentLock((__int64)v70, 0LL);
  *((_DWORD *)v19 + 10) = v68;
  *((_DWORD *)v19 + 13) = v68;
  *((_QWORD *)v19 + 4) = a4;
  if ( (v17 & 0x200) != 0 )
  {
    *((_DWORD *)v19 + 11) = v16;
  }
  v20 = v69;
  v21 = (char *)v69 + 24;
  *((_DWORD *)v69 + 34) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)v20 + 12) = v17 | 8;
  v22 = *((_QWORD *)v15 + 58);
  if ( !*(_QWORD *)v21 )
  {
    v35 = (__int64 *)(v22 + 1104);
    v36 = (_QWORD *)((char *)v20 + 88);
    v37 = *v35;
    if ( *(__int64 **)(*v35 + 8) == v35 )
    {
      *v36 = v37;
      *((_QWORD *)v20 + 12) = v35;
      *(_QWORD *)(v37 + 8) = v36;
      *v35 = (__int64)v36;
      goto LABEL_17;
    }
    goto LABEL_35;
  }
  if ( *(_QWORD *)(*(_QWORD *)v21 + 464LL) != v22 )
  {
    v63 = (_QWORD *)((char *)v20 + 88);
    v64 = *v63;
    if ( *(_QWORD **)(*v63 + 8LL) == v63 )
    {
      v65 = (_QWORD *)v63[1];
      if ( (_QWORD *)*v65 == v63 )
      {
        *v65 = v64;
        *(_QWORD *)(v64 + 8) = v65;
        v63[1] = v63;
        *v63 = v63;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v15 + 134, 0, 0) & 1) != 0 )
        {
LABEL_76:
          v20 = v69;
          goto LABEL_17;
        }
        v66 = *((_QWORD *)v15 + 58) + 1104LL;
        v67 = *(_QWORD *)v66;
        if ( *(_QWORD *)(*(_QWORD *)v66 + 8LL) == v66 )
        {
          *v63 = v67;
          v63[1] = v66;
          *(_QWORD *)(v67 + 8) = v63;
          *(_QWORD *)v66 = v63;
          goto LABEL_76;
        }
      }
    }
LABEL_35:
    __fastfail(3u);
  }
LABEL_17:
  *(_QWORD *)v21 = v15;
  ApplyTimerDelay(v20);
  EtwTraceInternalSetTimer();
  if ( !*(_BYTE *)(W32GetUserSessionState(v23) + 19856) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v24) + 50232) )
    {
      *(_BYTE *)(W32GetUserSessionState(v25) + 19857) = 1;
    }
    else
    {
      v27 = W32GetUserSessionState(v25);
      v20 = v69;
      v28 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v27 + 45096);
      v29 = CoalescableDueTime(v69);
      if ( v28 <= *(_DWORD *)(W32GetUserSessionState(v30) + 50248)
        && v28 <= *(_DWORD *)(W32GetUserSessionState(v31) + 50256) )
      {
        v31 = *((_QWORD *)v20 + 3);
        if ( !*(_DWORD *)(*(_QWORD *)(v31 + 464) + 1036LL) )
        {
          v47 = v29 + v28;
          if ( v29 + v28 >= v29 )
          {
            *((_DWORD *)v20 + 12) &= ~8u;
            *((_DWORD *)v20 + 13) += v28;
            v31 = *(unsigned int *)(W32GetUserSessionState(v31) + 50248);
            if ( (unsigned int)v31 > *((_DWORD *)v20 + 13) || *(_DWORD *)(W32GetUserSessionState(v31) + 50256) > v47 )
            {
              v48 = W32GetUserSessionState(v31);
              v50 = *((_DWORD *)v20 + 13);
              if ( v50 >= *(_DWORD *)(v48 + 50248) )
              {
                v50 = *(_DWORD *)(W32GetUserSessionState(v49) + 50248);
              }
              *(_DWORD *)(W32GetUserSessionState(v49) + 50248) = v50;
              if ( *(_DWORD *)(W32GetUserSessionState(v51) + 50256) < v47 )
              {
                v47 = *(_DWORD *)(W32GetUserSessionState(v52) + 50256);
              }
              *(_DWORD *)(W32GetUserSessionState(v52) + 50256) = v47;
              v54 = *(_DWORD *)(W32GetUserSessionState(v53) + 50256);
              v56 = W32GetUserSessionState(v55);
              SetDelayableTimer(*(_DWORD *)(v56 + 50248) - v28, v54 - v28);
            }
          }
        }
      }
      if ( (*((_DWORD *)v20 + 12) & 8) != 0 )
      {
        v32 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v31);
        *(_BYTE *)(W32GetUserSessionState(v33) + 19856) = v32;
        if ( *(_BYTE *)(W32GetUserSessionState(v34) + 19856) != 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1149);
        }
      }
    }
  }
  result = *((_QWORD *)v20 + 14);
  if ( !result )
  {
    return 1LL;
  }
  return result;
}
