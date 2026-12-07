/*
 * XREFs of ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 * Callers:
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     HmgPentryFromPobj
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall RGNOBJAPI::bDeleteHandle(RGNOBJAPI *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 v10; // rdx
  _ERESOURCE *v11; // r15
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v13; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v15; // rdx
  unsigned __int64 i; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // rbx
  __int64 v20; // rbx
  unsigned __int64 v21; // rdx
  __int64 v22; // r11
  unsigned int v23; // r10d
  __int64 v24; // rcx
  __int64 v25; // r11
  __int64 v26; // rax
  __int64 v27; // r10
  __int64 v28; // r10
  unsigned int v29; // r9d
  __int64 v30; // rcx
  __int64 v31; // r11
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v37; // rbx
  __int64 v38; // rax
  unsigned int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v47; // eax
  unsigned int *v48; // [rsp+20h] [rbp-20h] BYREF
  int v49; // [rsp+28h] [rbp-18h]
  __int16 v50; // [rsp+2Ch] [rbp-14h]
  __int64 v51; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v52; // [rsp+70h] [rbp+30h] BYREF

  SessionState = W32GetSessionState(this, a2, a3, a4);
  v9 = *((_QWORD *)this + 5);
  v10 = *(_QWORD *)(SessionState + 88);
  if ( v9 == *(_QWORD *)(v10 + 4152) )
  {
    return 0LL;
  }
  v52 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v6, v10, v7, v8) + 88) + 1512LL);
  v11 = v52;
  GreAcquireSemaphoreInternal(v52);
  CurrentThread = KeGetCurrentThread();
  v13 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v13 = *ThreadWin32Thread;
    }
  }
  v19 = (__int64 *)((v13 + 8) & -(__int64)(v13 != 0));
  if ( v19 )
  {
    v17 = *v19;
    if ( (*v19 & 0xFFFFFFFFFFF00000uLL) != 0 && (*v19 & 0x100000) == 0 )
    {
      LODWORD(v15) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v47 = i;
        if ( !_bittest64(&v17, i) )
        {
          v47 = v15;
        }
        v15 = (unsigned int)v47;
      }
      if ( v47 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v47, v17);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v13 + 8) & -(__int64)(v13 != 0)) + 0x1C);
    *(_BYTE *)(((v13 + 8) & -(__int64)(v13 != 0)) + 0x1C) = i + 1;
    if ( !(_BYTE)i )
    {
      *v19 |= 0x100000uLL;
    }
  }
  v48 = 0LL;
  v49 = 0;
  v50 = 0;
  v51 = *(_QWORD *)(W32GetSessionState(i, v15, v17, v18) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v48, (unsigned __int16)v9 | ((unsigned int)v9 >> 8) & 0xFF0000, 0);
  if ( !v49 )
  {
    goto LABEL_46;
  }
  v20 = *(_QWORD *)(v51 + 5672);
  v21 = *v48;
  if ( (unsigned int)v21 >= 0x10000 )
  {
    if ( *(_DWORD *)v20 <= 0x10000u )
    {
      v21 = (unsigned __int16)v21;
    }
    else
    {
      v22 = *(_QWORD *)(v20 + 16);
      v23 = *(_DWORD *)(v22 + 2056);
      if ( (unsigned __int16)v21 >= v23 + ((*(unsigned __int16 *)(v22 + 2) + 0xFFFF) << 16) )
      {
        v27 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v21 >= v23 )
        {
          v24 = (((unsigned __int16)v21 - v23) >> 16) + 1;
        }
        else
        {
          v24 = 0LL;
        }
        v25 = *(_QWORD *)(v22 + 8 * v24 + 8);
        if ( (_DWORD)v24 )
        {
          v26 = (unsigned __int16)v21 + ((1 - (_DWORD)v24) << 16) - v23;
        }
        else
        {
          v26 = (unsigned __int16)v21;
        }
        v27 = 0LL;
        if ( (unsigned int)v26 < *(_DWORD *)(v25 + 20) )
        {
          v27 = *(_QWORD *)v25 + 24 * v26;
        }
      }
      if ( *(unsigned __int8 *)(v27 + 13) == WORD1(v21) )
      {
        v21 = (unsigned __int16)v21;
      }
    }
  }
  v28 = *(_QWORD *)(v20 + 16);
  v29 = *(_DWORD *)(v28 + 2056);
  if ( (unsigned int)v21 >= v29 + ((*(unsigned __int16 *)(v28 + 2) + 0xFFFF) << 16) )
  {
    goto LABEL_50;
  }
  v30 = (unsigned int)v21 >= v29 ? (((unsigned int)v21 - v29) >> 16) + 1 : 0LL;
  v31 = *(_QWORD *)(v28 + 8 * v30 + 8);
  if ( (_DWORD)v30 )
  {
    v21 = ((1 - (_DWORD)v30) << 16) - v29 + (unsigned int)v21;
  }
  if ( (unsigned int)v21 >= *(_DWORD *)(v31 + 20) )
  {
LABEL_50:
    v32 = 0LL;
  }
  else
  {
    v32 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v31 + 24) + 8 * (v21 >> 8)) + 16LL * (unsigned __int8)v21 + 8);
  }
  if ( *((_BYTE *)v48 + 14) != 4 || *((_WORD *)v48 + 6) != WORD1(v9) )
  {
    HIBYTE(v50) = 1;
    goto LABEL_45;
  }
  if ( *(_WORD *)(v32 + 12) != 1 || *(_DWORD *)(v32 + 8) )
  {
    *((_BYTE *)v48 + 15) |= 8u;
    goto LABEL_45;
  }
  if ( (*((_BYTE *)v48 + 15) & 1) != 0 )
  {
LABEL_45:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v48);
LABEL_46:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v48);
    SEMOBJ<20>::vUnlock(&v52, v43, v44);
    v32 = 0LL;
    goto LABEL_41;
  }
  LOBYTE(v34) = *(_BYTE *)(HmgPentryFromPobj((_DWORD *)v32) + 14);
  if ( (_BYTE)v34 == 5 )
  {
    v37 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v32 + 680);
    v38 = W32GetSessionState(v34, v33, v35, v36);
    v39 = 0;
  }
  else
  {
    if ( (_BYTE)v34 != 16 )
    {
      goto LABEL_39;
    }
    v37 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v32 + 136);
    v38 = W32GetSessionState(v34, v33, v35, v36);
    v39 = 2;
  }
  TrackObjectReferenceDecrementFast(*(_QWORD *)(v38 + 88), v39, v37);
LABEL_39:
  HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v48);
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v48);
  if ( v11 )
  {
    GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v40, v11, v41);
  }
LABEL_41:
  if ( v32 == *(_QWORD *)this )
  {
    *((_QWORD *)this + 5) = 0LL;
    return 1LL;
  }
  return 0LL;
}
