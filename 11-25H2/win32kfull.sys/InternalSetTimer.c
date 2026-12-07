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
  __int64 v10; // rdx
  __int64 v11; // rcx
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
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 result; // rax
  __int64 v30; // rax
  unsigned int v31; // esi
  __int64 v32; // rdx
  unsigned int v33; // r14d
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  char v38; // bl
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  _QWORD *v50; // rcx
  __int64 v51; // rax
  __int64 *v52; // r12
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 **v55; // rax
  unsigned int v56; // ebx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  unsigned int v60; // r14d
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  int v73; // r12d
  __int64 UserSessionState; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  _QWORD *v80; // rdi
  __int64 v81; // rcx
  _QWORD *v82; // rax
  __int64 v83; // rax
  __int64 v84; // rcx
  unsigned int v85; // [rsp+34h] [rbp-1Ch]
  struct tagTIMER *v86; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v87[2]; // [rsp+40h] [rbp-10h] BYREF

  v86 = 0LL;
  v9 = (signed __int32 *)(W32GetUserSessionState(a1, a2) + 45056);
  if ( *(_DWORD *)(W32GetUserSessionState(v11, v10) + 56004) )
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
  v85 = v12;
  v15 = PtiCurrent();
  if ( !v15 || (a6 & 4) != 0 )
  {
    v15 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v14, v13) + 19840);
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
  if ( (unsigned int)FindTimer(a1, a2, v17, 0, &v86) )
  {
    v19 = v86;
    if ( (*((_DWORD *)v86 + 12) & 1) != 0 )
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
      v19 = v86;
    }
    goto LABEL_13;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v15 + 134, 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 928);
    return 0LL;
  }
  LOBYTE(v18) = 16;
  v46 = HMAllocObject((__int64)v15, 0LL, v18, 144LL);
  v86 = (struct tagTIMER *)v46;
  v19 = (struct tagTIMER *)v46;
  if ( !v46 )
  {
    return 0LL;
  }
  *(_QWORD *)(v46 + 104) = 0LL;
  if ( a1 )
  {
    v49 = a2;
  }
  else
  {
    v73 = *(_DWORD *)(W32GetUserSessionState(v48, v47) + 50192);
    while ( 1 )
    {
      UserSessionState = W32GetUserSessionState(v72, v71);
      if ( --*(_DWORD *)(UserSessionState + 50192) < 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v76, v75) + 50192) = 32511;
      }
      v78 = *(unsigned int *)(W32GetUserSessionState(v76, v75) + 50192);
      if ( !_bittestandset(v9 + 11, v78) )
      {
        break;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v79, v78) + 50192) == v73 )
      {
        UserSetLastError(8);
        HMFreeObject((__int64)v19);
        return 0LL;
      }
    }
    v49 = *(_DWORD *)(W32GetUserSessionState(v79, v78) + 50192) + 256;
  }
  *((_QWORD *)v19 + 14) = v49;
  v50 = (_QWORD *)((char *)v19 + 72);
  v51 = *(_QWORD *)v9;
  if ( *(signed __int32 **)(*(_QWORD *)v9 + 8LL) != v9 )
  {
    goto LABEL_35;
  }
  *v50 = v51;
  v52 = (__int64 *)((char *)v19 + 120);
  *((_QWORD *)v19 + 10) = v9;
  *(_QWORD *)(v51 + 8) = v50;
  *(_QWORD *)v9 = v50;
  v53 = (BYTE1(a1) + (unsigned __int8)*((_QWORD *)v19 + 14)) & 0x3F;
  v54 = W32GetUserSessionState(v50, v47) + 16 * (v53 + 3073);
  v55 = *(__int64 ***)(v54 + 8);
  if ( *v55 != (__int64 *)v54 )
  {
    goto LABEL_35;
  }
  *v52 = v54;
  *((_QWORD *)v19 + 16) = v55;
  *v55 = v52;
  *(_QWORD *)(v54 + 8) = v52;
  v16 = a5;
  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)v19 + 8) = (char *)v19 + 56;
    *((_QWORD *)v19 + 7) = (char *)v19 + 56;
  }
LABEL_13:
  v87[1] = a1;
  v87[0] = (char *)v19 + 104;
  HMAssignmentLock((__int64)v87, 0LL);
  *((_DWORD *)v19 + 10) = v85;
  *((_DWORD *)v19 + 13) = v85;
  *((_QWORD *)v19 + 4) = a4;
  if ( (v17 & 0x200) != 0 )
  {
    *((_DWORD *)v19 + 11) = v16;
  }
  v20 = v86;
  v21 = (char *)v86 + 24;
  *((_DWORD *)v86 + 34) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)v20 + 12) = v17 | 8;
  v22 = *((_QWORD *)v15 + 58);
  if ( !*(_QWORD *)v21 )
  {
    v43 = (__int64 *)(v22 + 1104);
    v44 = (_QWORD *)((char *)v20 + 88);
    v45 = *v43;
    if ( *(__int64 **)(*v43 + 8) == v43 )
    {
      *v44 = v45;
      *((_QWORD *)v20 + 12) = v43;
      *(_QWORD *)(v45 + 8) = v44;
      *v43 = (__int64)v44;
      goto LABEL_17;
    }
    goto LABEL_35;
  }
  if ( *(_QWORD *)(*(_QWORD *)v21 + 464LL) != v22 )
  {
    v80 = (_QWORD *)((char *)v20 + 88);
    v81 = *v80;
    if ( *(_QWORD **)(*v80 + 8LL) == v80 )
    {
      v82 = (_QWORD *)v80[1];
      if ( (_QWORD *)*v82 == v80 )
      {
        *v82 = v81;
        *(_QWORD *)(v81 + 8) = v82;
        v80[1] = v80;
        *v80 = v80;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v15 + 134, 0, 0) & 1) != 0 )
        {
LABEL_76:
          v20 = v86;
          goto LABEL_17;
        }
        v83 = *((_QWORD *)v15 + 58) + 1104LL;
        v84 = *(_QWORD *)v83;
        if ( *(_QWORD *)(*(_QWORD *)v83 + 8LL) == v83 )
        {
          *v80 = v84;
          v80[1] = v83;
          *(_QWORD *)(v84 + 8) = v80;
          *(_QWORD *)v83 = v80;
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
  if ( !*(_BYTE *)(W32GetUserSessionState(v24, v23) + 19856) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v26, v25) + 50232) )
    {
      *(_BYTE *)(W32GetUserSessionState(v28, v27) + 19857) = 1;
    }
    else
    {
      v30 = W32GetUserSessionState(v28, v27);
      v20 = v86;
      v31 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v30 + 45096);
      v33 = CoalescableDueTime(v86, v32);
      if ( v31 <= *(_DWORD *)(W32GetUserSessionState(v35, v34) + 50248)
        && v31 <= *(_DWORD *)(W32GetUserSessionState(v37, v36) + 50256) )
      {
        v37 = *((_QWORD *)v20 + 3);
        v36 = *(_QWORD *)(v37 + 464);
        if ( !*(_DWORD *)(v36 + 1036) )
        {
          v56 = v33 + v31;
          if ( v33 + v31 >= v33 )
          {
            *((_DWORD *)v20 + 12) &= ~8u;
            *((_DWORD *)v20 + 13) += v31;
            v37 = *(unsigned int *)(W32GetUserSessionState(v37, v36) + 50248);
            if ( (unsigned int)v37 > *((_DWORD *)v20 + 13)
              || *(_DWORD *)(W32GetUserSessionState(v37, v36) + 50256) > v56 )
            {
              v57 = W32GetUserSessionState(v37, v36);
              v60 = *((_DWORD *)v20 + 13);
              if ( v60 >= *(_DWORD *)(v57 + 50248) )
              {
                v60 = *(_DWORD *)(W32GetUserSessionState(v59, v58) + 50248);
              }
              *(_DWORD *)(W32GetUserSessionState(v59, v58) + 50248) = v60;
              if ( *(_DWORD *)(W32GetUserSessionState(v62, v61) + 50256) < v56 )
              {
                v56 = *(_DWORD *)(W32GetUserSessionState(v64, v63) + 50256);
              }
              *(_DWORD *)(W32GetUserSessionState(v64, v63) + 50256) = v56;
              v67 = *(_DWORD *)(W32GetUserSessionState(v66, v65) + 50256);
              v70 = W32GetUserSessionState(v69, v68);
              SetDelayableTimer(*(_DWORD *)(v70 + 50248) - v31, v67 - v31);
            }
          }
        }
      }
      if ( (*((_DWORD *)v20 + 12) & 8) != 0 )
      {
        v38 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v37, v36);
        *(_BYTE *)(W32GetUserSessionState(v40, v39) + 19856) = v38;
        if ( *(_BYTE *)(W32GetUserSessionState(v42, v41) + 19856) != 1 )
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
