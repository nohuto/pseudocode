/*
 * XREFs of ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     bDeleteBrush
 *     HmgRemoveGarbageCollectible
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     HmgPentryFromPobj
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall HmgRemoveObjectImpl(struct HOBJ__ *a1, int a2, int a3, int a4, char a5, unsigned int *a6)
{
  char v6; // r13
  unsigned int v7; // r12d
  _ERESOURCE *v8; // r15
  struct _KTHREAD *CurrentThread; // r14
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 i; // rcx
  __int64 *v14; // rbx
  __int64 v15; // r8
  int v16; // r13d
  unsigned int *v17; // r14
  __int64 v18; // rbx
  unsigned __int64 v19; // rdx
  __int64 v20; // r10
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  __int64 v23; // r11
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r9
  unsigned int v27; // r8d
  unsigned int v28; // ecx
  __int64 v29; // r10
  __int64 v30; // rsi
  unsigned int v31; // ecx
  __int64 v32; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v33; // rbx
  __int64 SessionState; // rax
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // r8
  struct _KTHREAD *v38; // r14
  __int64 *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdi
  __int64 v44; // rdx
  __int64 v45; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v48; // ebx
  __int64 v49; // rax
  int v50; // edx
  int v51; // eax
  unsigned int v52; // ebx
  unsigned int *v53; // [rsp+30h] [rbp-28h] BYREF
  int v54; // [rsp+38h] [rbp-20h]
  __int16 v55; // [rsp+3Ch] [rbp-1Ch]
  __int64 v56; // [rsp+40h] [rbp-18h]
  _ERESOURCE *v57; // [rsp+A0h] [rbp+48h] BYREF
  int v58; // [rsp+A8h] [rbp+50h]
  int v59; // [rsp+B0h] [rbp+58h]
  int v60; // [rsp+B8h] [rbp+60h]

  v60 = a4;
  v59 = a3;
  v58 = a2;
  v6 = a4;
  v7 = (unsigned int)a1;
  v57 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1) + 88) + 1512LL);
  v8 = v57;
  GreAcquireSemaphoreInternal(v57);
  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  v11 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v11 = *ThreadWin32Thread;
    }
  }
  v14 = (__int64 *)((v11 + 8) & -(__int64)(v11 != 0));
  if ( v14 )
  {
    if ( (*v14 & 0xFFFFFFFFFFF00000uLL) != 0 && (*v14 & 0x100000) == 0 )
    {
      v50 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v51 = i;
        v15 = *v14;
        if ( !_bittest64(&v15, i) )
        {
          v51 = v50;
        }
        v50 = v51;
      }
      if ( v51 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v51);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v11 + 8) & -(__int64)(v11 != 0)) + 0x1C);
    *(_BYTE *)(((v11 + 8) & -(__int64)(v11 != 0)) + 0x1C) = i + 1;
    if ( !(_BYTE)i )
    {
      *v14 |= 0x100000uLL;
    }
  }
  v53 = 0LL;
  v54 = 0;
  v55 = 0;
  v16 = v6 & 2;
  v56 = *(_QWORD *)(W32GetSessionState(i) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v53, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, v16 != 0);
  if ( !v54 )
  {
    goto LABEL_54;
  }
  v17 = v53;
  v18 = *(_QWORD *)(v56 + 5672);
  v19 = *v53;
  if ( (unsigned int)v19 >= 0x10000 )
  {
    if ( *(_DWORD *)v18 <= 0x10000u )
    {
      v19 = (unsigned __int16)v19;
    }
    else
    {
      v20 = *(_QWORD *)(v18 + 16);
      v21 = *(_DWORD *)(v20 + 2056);
      if ( (unsigned __int16)v19 >= v21 + ((*(unsigned __int16 *)(v20 + 2) + 0xFFFF) << 16) )
      {
        v25 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v19 >= v21 )
        {
          v22 = (((unsigned __int16)v19 - v21) >> 16) + 1;
        }
        else
        {
          v22 = 0;
        }
        v23 = *(_QWORD *)(v20 + 8LL * v22 + 8);
        if ( v22 )
        {
          v24 = (unsigned __int16)v19 + ((1 - v22) << 16) - v21;
        }
        else
        {
          v24 = (unsigned __int16)v19;
        }
        v25 = 0LL;
        if ( (unsigned int)v24 < *(_DWORD *)(v23 + 20) )
        {
          v25 = *(_QWORD *)v23 + 24 * v24;
        }
      }
      if ( *(unsigned __int8 *)(v25 + 13) == WORD1(v19) )
      {
        v19 = (unsigned __int16)v19;
      }
    }
  }
  v26 = *(_QWORD *)(v18 + 16);
  v27 = *(_DWORD *)(v26 + 2056);
  if ( (unsigned int)v19 >= v27 + ((*(unsigned __int16 *)(v26 + 2) + 0xFFFF) << 16) )
  {
    goto LABEL_59;
  }
  if ( (unsigned int)v19 >= v27 )
  {
    v28 = (((unsigned int)v19 - v27) >> 16) + 1;
  }
  else
  {
    v28 = 0;
  }
  v29 = *(_QWORD *)(v26 + 8LL * v28 + 8);
  if ( v28 )
  {
    v19 = ((1 - v28) << 16) - v27 + (unsigned int)v19;
  }
  if ( (unsigned int)v19 >= *(_DWORD *)(v29 + 20) )
  {
LABEL_59:
    v30 = 0LL;
  }
  else
  {
    v30 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v29 + 24) + 8 * (v19 >> 8)) + 16LL * (unsigned __int8)v19 + 8);
  }
  if ( v16 )
  {
    v52 = v53[2] & 0xFFFFFFFE;
    if ( v52 != -2147483630 && v52 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) && v52 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v53);
      HIBYTE(v55) = 1;
      goto LABEL_54;
    }
  }
  if ( *((_BYTE *)v17 + 14) != a5 || *((_WORD *)v17 + 6) != HIWORD(v7) )
  {
    HIBYTE(v55) = 1;
    goto LABEL_53;
  }
  v31 = *(_DWORD *)(v30 + 8);
  if ( (v60 & 4) == 0 && (v31 != v59 || *(_WORD *)(v30 + 12) != (_WORD)v58) )
  {
    *((_BYTE *)v17 + 15) |= 8u;
    if ( a6 )
    {
      *a6 = v31;
    }
    goto LABEL_53;
  }
  if ( (v60 & 1) == 0 && (*((_BYTE *)v17 + 15) & 1) != 0 )
  {
LABEL_53:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v53);
LABEL_54:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v53);
    SEMOBJ<20>::vUnlock(&v57, v44, v45);
    return 0LL;
  }
  LOBYTE(v32) = *(_BYTE *)(HmgPentryFromPobj((_DWORD *)v30) + 14);
  if ( (_BYTE)v32 == 5 )
  {
    v33 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v30 + 680);
    SessionState = W32GetSessionState(v32);
    v35 = 0;
    goto LABEL_40;
  }
  if ( (_BYTE)v32 == 16 )
  {
    v33 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v30 + 136);
    SessionState = W32GetSessionState(v32);
    v35 = 2;
LABEL_40:
    TrackObjectReferenceDecrementFast(*(_QWORD *)(SessionState + 88), v35, v33);
  }
  HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v53);
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v53);
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v36, &LockRelease, v37, v8, L"Hmgr");
    }
    v38 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v48 = W32GetCurrentWin32kSessionId(),
          v49 = PsGetCurrentThreadProcess(),
          v48 == (unsigned int)PsGetProcessSessionIdEx(v49)) )
    {
      v39 = (__int64 *)PsGetThreadWin32Thread((__int64)v38);
      if ( v39 )
      {
        v10 = *v39;
      }
    }
    v40 = v10 + 8;
    v41 = -v10;
    if ( (v40 & -(__int64)(v41 != 0)) != 0 && (*(_BYTE *)((v40 & -(__int64)(v41 != 0)) + 0x1C))-- == 1 )
    {
      *(_QWORD *)(v40 & -(__int64)(v41 != 0)) &= ~0x100000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  return v30;
}
