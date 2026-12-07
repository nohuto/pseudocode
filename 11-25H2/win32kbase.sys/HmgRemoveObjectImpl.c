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

__int64 __fastcall HmgRemoveObjectImpl(
        struct HOBJ__ *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int *a6)
{
  char v6; // r13
  unsigned int v7; // r12d
  _ERESOURCE *v8; // r15
  struct _KTHREAD *CurrentThread; // r14
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rdx
  unsigned __int64 i; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v17; // rbx
  int v18; // r13d
  unsigned int *v19; // r14
  __int64 v20; // rbx
  unsigned __int64 v21; // rdx
  __int64 v22; // r10
  unsigned int v23; // r9d
  unsigned int v24; // ecx
  __int64 v25; // r11
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // r9
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  __int64 v31; // r10
  __int64 v32; // rsi
  unsigned int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v38; // rbx
  __int64 SessionState; // rax
  unsigned int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // r8
  struct _KTHREAD *v43; // r14
  __int64 *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdi
  __int64 v49; // rdx
  __int64 v50; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v53; // ebx
  __int64 v54; // rax
  int v55; // eax
  unsigned int v56; // ebx
  unsigned int *v57; // [rsp+30h] [rbp-28h] BYREF
  int v58; // [rsp+38h] [rbp-20h]
  __int16 v59; // [rsp+3Ch] [rbp-1Ch]
  __int64 v60; // [rsp+40h] [rbp-18h]
  _ERESOURCE *v61; // [rsp+A0h] [rbp+48h] BYREF
  int v62; // [rsp+A8h] [rbp+50h]
  int v63; // [rsp+B0h] [rbp+58h]
  int v64; // [rsp+B8h] [rbp+60h]

  v64 = a4;
  v63 = a3;
  v62 = a2;
  v6 = a4;
  v7 = (unsigned int)a1;
  v61 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1512LL);
  v8 = v61;
  GreAcquireSemaphoreInternal(v61);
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
  v17 = (__int64 *)((v11 + 8) & -(__int64)(v11 != 0));
  if ( v17 )
  {
    v15 = *v17;
    if ( (*v17 & 0xFFFFFFFFFFF00000uLL) != 0 && (*v17 & 0x100000) == 0 )
    {
      LODWORD(v13) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v55 = i;
        if ( !_bittest64(&v15, i) )
        {
          v55 = v13;
        }
        v13 = (unsigned int)v55;
      }
      if ( v55 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v55, v15);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v11 + 8) & -(__int64)(v11 != 0)) + 0x1C);
    *(_BYTE *)(((v11 + 8) & -(__int64)(v11 != 0)) + 0x1C) = i + 1;
    if ( !(_BYTE)i )
    {
      *v17 |= 0x100000uLL;
    }
  }
  v57 = 0LL;
  v58 = 0;
  v59 = 0;
  v18 = v6 & 2;
  v60 = *(_QWORD *)(W32GetSessionState(i, v13, v15, v16) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v57, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, v18 != 0);
  if ( !v58 )
  {
    goto LABEL_54;
  }
  v19 = v57;
  v20 = *(_QWORD *)(v60 + 5672);
  v21 = *v57;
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
          v24 = 0;
        }
        v25 = *(_QWORD *)(v22 + 8LL * v24 + 8);
        if ( v24 )
        {
          v26 = (unsigned __int16)v21 + ((1 - v24) << 16) - v23;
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
    goto LABEL_59;
  }
  if ( (unsigned int)v21 >= v29 )
  {
    v30 = (((unsigned int)v21 - v29) >> 16) + 1;
  }
  else
  {
    v30 = 0;
  }
  v31 = *(_QWORD *)(v28 + 8LL * v30 + 8);
  if ( v30 )
  {
    v21 = ((1 - v30) << 16) - v29 + (unsigned int)v21;
  }
  if ( (unsigned int)v21 >= *(_DWORD *)(v31 + 20) )
  {
LABEL_59:
    v32 = 0LL;
  }
  else
  {
    v32 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v31 + 24) + 8 * (v21 >> 8)) + 16LL * (unsigned __int8)v21 + 8);
  }
  if ( v18 )
  {
    v56 = v57[2] & 0xFFFFFFFE;
    if ( v56 != -2147483630 && v56 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) && v56 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v57);
      HIBYTE(v59) = 1;
      goto LABEL_54;
    }
  }
  if ( *((_BYTE *)v19 + 14) != a5 || *((_WORD *)v19 + 6) != HIWORD(v7) )
  {
    HIBYTE(v59) = 1;
    goto LABEL_53;
  }
  v33 = *(_DWORD *)(v32 + 8);
  if ( (v64 & 4) == 0 && (v33 != v63 || *(_WORD *)(v32 + 12) != (_WORD)v62) )
  {
    *((_BYTE *)v19 + 15) |= 8u;
    if ( a6 )
    {
      *a6 = v33;
    }
    goto LABEL_53;
  }
  if ( (v64 & 1) == 0 && (*((_BYTE *)v19 + 15) & 1) != 0 )
  {
LABEL_53:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v57);
LABEL_54:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v57);
    SEMOBJ<20>::vUnlock(&v61, v49, v50);
    return 0LL;
  }
  LOBYTE(v35) = *(_BYTE *)(HmgPentryFromPobj((_DWORD *)v32) + 14);
  if ( (_BYTE)v35 == 5 )
  {
    v38 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v32 + 680);
    SessionState = W32GetSessionState(v35, v34, v36, v37);
    v40 = 0;
    goto LABEL_40;
  }
  if ( (_BYTE)v35 == 16 )
  {
    v38 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v32 + 136);
    SessionState = W32GetSessionState(v35, v34, v36, v37);
    v40 = 2;
LABEL_40:
    TrackObjectReferenceDecrementFast(*(_QWORD *)(SessionState + 88), v40, v38);
  }
  HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v57);
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v57);
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v41, &LockRelease, v42, v8, L"Hmgr");
    }
    v43 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v53 = W32GetCurrentWin32kSessionId(),
          v54 = PsGetCurrentThreadProcess(),
          v53 == (unsigned int)PsGetProcessSessionIdEx(v54)) )
    {
      v44 = (__int64 *)PsGetThreadWin32Thread((__int64)v43);
      if ( v44 )
      {
        v10 = *v44;
      }
    }
    v45 = v10 + 8;
    v46 = -v10;
    if ( (v45 & -(__int64)(v46 != 0)) != 0 && (*(_BYTE *)((v45 & -(__int64)(v46 != 0)) + 0x1C))-- == 1 )
    {
      *(_QWORD *)(v45 & -(__int64)(v46 != 0)) &= ~0x100000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  return v32;
}
