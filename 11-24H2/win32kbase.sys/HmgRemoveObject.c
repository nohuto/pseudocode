/*
 * XREFs of HmgRemoveObject
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     EngDeleteDriverObj
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     HmgPentryFromPobj
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall HmgRemoveObject(__int64 a1, __int16 a2, int a3, int a4, char a5, _DWORD *a6)
{
  unsigned int v7; // r15d
  _ERESOURCE *v8; // r12
  struct _KTHREAD *CurrentThread; // r14
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 i; // rcx
  __int64 v14; // rsi
  __int64 v15; // r8
  unsigned int *v16; // r8
  __int64 v17; // r14
  unsigned __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // r11
  unsigned int v21; // r10d
  unsigned int v22; // ecx
  __int64 v23; // r11
  __int64 v24; // rax
  __int64 v25; // r10
  __int64 v26; // r10
  unsigned int v27; // r9d
  unsigned int v28; // ecx
  __int64 v29; // r11
  __int64 v30; // rsi
  int v31; // ecx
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
  bool v42; // zf
  unsigned __int64 v44; // rdx
  __int64 v45; // r14
  __int64 v46; // r10
  unsigned int v47; // r9d
  unsigned int v48; // ecx
  __int64 v49; // r11
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // rsi
  unsigned int v53; // r8d
  unsigned int v54; // r15d
  unsigned int v55; // ecx
  __int64 v56; // r9
  _DWORD *v57; // rax
  unsigned int v58; // edx
  unsigned int v59; // ecx
  __int64 v60; // r11
  __int64 v61; // rax
  __int64 v62; // r10
  unsigned int v63; // ecx
  __int64 v64; // r10
  __int64 v65; // rcx
  __int64 v66; // r8
  struct _KTHREAD *v67; // r14
  __int64 v68; // rsi
  __int64 *v69; // rax
  __int64 v70; // rax
  __int64 v71; // rsi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v74; // ebx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  int v78; // edx
  int v79; // eax
  int v80; // ebx
  __int64 v81; // rax
  unsigned int *v82; // [rsp+30h] [rbp-20h] BYREF
  int v83; // [rsp+38h] [rbp-18h]
  __int16 v84; // [rsp+3Ch] [rbp-14h]
  __int64 v85; // [rsp+40h] [rbp-10h]
  _ERESOURCE *v86; // [rsp+90h] [rbp+40h] BYREF
  int v87; // [rsp+A0h] [rbp+50h]
  int v88; // [rsp+A8h] [rbp+58h]

  v88 = a4;
  v87 = a3;
  v7 = a1;
  v86 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1) + 88) + 1512LL);
  v8 = v86;
  GreAcquireSemaphoreInternal(v86);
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
  v14 = (v11 + 8) & -(__int64)(v11 != 0);
  if ( v14 )
  {
    if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v14 & 0x100000LL) == 0 )
    {
      v78 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v79 = i;
        v15 = *(_QWORD *)v14;
        if ( !_bittest64(&v15, i) )
        {
          v79 = v78;
        }
        v78 = v79;
      }
      if ( v79 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v79);
      }
    }
    LOBYTE(i) = *(_BYTE *)(v14 + 28);
    *(_BYTE *)(v14 + 28) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v14 |= 0x100000uLL;
    }
  }
  v82 = 0LL;
  v83 = 0;
  v84 = 0;
  v85 = *(_QWORD *)(W32GetSessionState(i) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v82, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, 0);
  if ( !v83 )
  {
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v82);
    SEMOBJ<20>::vUnlock(&v86, v76, v77);
    return v10;
  }
  v16 = v82;
  v17 = v85;
  v18 = *v82;
  v19 = *(_QWORD *)(v85 + 5672);
  if ( (unsigned int)v18 >= 0x10000 )
  {
    if ( *(_DWORD *)v19 <= 0x10000u )
    {
      v18 = (unsigned __int16)v18;
    }
    else
    {
      v20 = *(_QWORD *)(v19 + 16);
      v21 = *(_DWORD *)(v20 + 2056);
      if ( (unsigned __int16)v18 >= v21 + ((*(unsigned __int16 *)(v20 + 2) + 0xFFFF) << 16) )
      {
        v25 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v18 >= v21 )
        {
          v22 = (((unsigned __int16)v18 - v21) >> 16) + 1;
        }
        else
        {
          v22 = 0;
        }
        v23 = *(_QWORD *)(v20 + 8LL * v22 + 8);
        if ( v22 )
        {
          v24 = (unsigned __int16)v18 + ((1 - v22) << 16) - v21;
        }
        else
        {
          v24 = (unsigned __int16)v18;
        }
        v25 = 0LL;
        if ( (unsigned int)v24 < *(_DWORD *)(v23 + 20) )
        {
          v25 = *(_QWORD *)v23 + 24 * v24;
        }
      }
      if ( *(unsigned __int8 *)(v25 + 13) == WORD1(v18) )
      {
        v18 = (unsigned __int16)v18;
      }
    }
  }
  v26 = *(_QWORD *)(v19 + 16);
  v27 = *(_DWORD *)(v26 + 2056);
  if ( (unsigned int)v18 >= v27 + ((*(unsigned __int16 *)(v26 + 2) + 0xFFFF) << 16) )
  {
    goto LABEL_107;
  }
  if ( (unsigned int)v18 >= v27 )
  {
    v28 = (((unsigned int)v18 - v27) >> 16) + 1;
  }
  else
  {
    v28 = 0;
  }
  v29 = *(_QWORD *)(v26 + 8LL * v28 + 8);
  if ( v28 )
  {
    v18 = ((1 - v28) << 16) - v27 + (unsigned int)v18;
  }
  if ( (unsigned int)v18 >= *(_DWORD *)(v29 + 20) )
  {
LABEL_107:
    v30 = 0LL;
  }
  else
  {
    v30 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v29 + 24) + 8 * (v18 >> 8)) + 16LL * (unsigned __int8)v18 + 8);
  }
  if ( *((_BYTE *)v82 + 14) == a5 && *((_WORD *)v82 + 6) == HIWORD(v7) )
  {
    v31 = *(_DWORD *)(v30 + 8);
    if ( v31 == v87 && *(_WORD *)(v30 + 12) == a2 )
    {
      if ( v88 || (*((_BYTE *)v82 + 15) & 1) == 0 )
      {
        LOBYTE(v32) = *(_BYTE *)(HmgPentryFromPobj((_DWORD *)v30) + 14);
        if ( (_BYTE)v32 == 5 )
        {
          v33 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v30 + 680);
          SessionState = W32GetSessionState(v32);
          v35 = 0;
        }
        else
        {
          if ( (_BYTE)v32 != 16 )
          {
LABEL_39:
            HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v82);
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v82);
            if ( v8 )
            {
              if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
              {
                McTemplateK0pz_EtwWriteTransfer(v36, &LockRelease, v37, v8, L"Hmgr");
              }
              v38 = KeGetCurrentThread();
              if ( !(unsigned __int8)KeIsAttachedProcess()
                || (v74 = W32GetCurrentWin32kSessionId(),
                    v75 = PsGetCurrentThreadProcess(),
                    v74 == (unsigned int)PsGetProcessSessionIdEx(v75)) )
              {
                v39 = (__int64 *)PsGetThreadWin32Thread((__int64)v38);
                if ( v39 )
                {
                  v10 = *v39;
                }
              }
              v40 = v10 + 8;
              v41 = -v10;
              if ( (v40 & -(__int64)(v41 != 0)) != 0 )
              {
                v42 = (*(_BYTE *)((v40 & -(__int64)(v41 != 0)) + 0x1C))-- == 1;
                if ( v42 )
                {
                  *(_QWORD *)(v40 & -(__int64)(v41 != 0)) &= ~0x100000uLL;
                }
              }
              GreReleaseSemaphoreSharedInternal(v8);
            }
            return v30;
          }
          v33 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v30 + 136);
          SessionState = W32GetSessionState(v32);
          v35 = 2;
        }
        TrackObjectReferenceDecrementFast(*(_QWORD *)(SessionState + 88), v35, v33);
        goto LABEL_39;
      }
    }
    else
    {
      *((_BYTE *)v82 + 15) |= 8u;
      if ( a6 )
      {
        *a6 = v31;
      }
    }
  }
  v44 = *v16;
  v45 = *(_QWORD *)(v17 + 5672);
  if ( (unsigned int)v44 >= 0x10000 )
  {
    if ( *(_DWORD *)v45 <= 0x10000u )
    {
      v44 = (unsigned __int16)v44;
    }
    else
    {
      v46 = *(_QWORD *)(v45 + 16);
      v47 = *(_DWORD *)(v46 + 2056);
      if ( (unsigned __int16)v44 >= v47 + ((*(unsigned __int16 *)(v46 + 2) + 0xFFFF) << 16) )
      {
        v51 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v44 >= v47 )
        {
          v48 = (((unsigned __int16)v44 - v47) >> 16) + 1;
        }
        else
        {
          v48 = 0;
        }
        v49 = *(_QWORD *)(v46 + 8LL * v48 + 8);
        if ( v48 )
        {
          v50 = (unsigned __int16)v44 + ((1 - v48) << 16) - v47;
        }
        else
        {
          v50 = (unsigned __int16)v44;
        }
        v51 = 0LL;
        if ( (unsigned int)v50 < *(_DWORD *)(v49 + 20) )
        {
          v51 = *(_QWORD *)v49 + 24 * v50;
        }
      }
      if ( *(unsigned __int8 *)(v51 + 13) == WORD1(v44) )
      {
        v44 = (unsigned __int16)v44;
      }
    }
  }
  v52 = *(_QWORD *)(v45 + 16);
  v53 = *(_DWORD *)(v52 + 2056);
  v54 = v53 + ((*(unsigned __int16 *)(v52 + 2) + 0xFFFF) << 16);
  if ( (unsigned int)v44 >= v54 )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)v44 >= v53 )
  {
    v55 = (((unsigned int)v44 - v53) >> 16) + 1;
  }
  else
  {
    v55 = 0;
  }
  v56 = *(_QWORD *)(v52 + 8LL * v55 + 8);
  if ( v55 )
  {
    v44 = ((1 - v55) << 16) - v53 + (unsigned int)v44;
  }
  if ( (unsigned int)v44 >= *(_DWORD *)(v56 + 20) )
  {
LABEL_108:
    v57 = 0LL;
  }
  else
  {
    v57 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v56 + 24) + 8 * (v44 >> 8)) + 16LL * (unsigned __int8)v44 + 8);
  }
  v58 = (unsigned __int16)*v57 | (*v57 >> 8) & 0xFF0000;
  if ( v58 >= 0x10000 )
  {
    if ( *(_DWORD *)v45 <= 0x10000u )
    {
      v58 = (unsigned __int16)*v57;
    }
    else
    {
      if ( (unsigned __int16)*v57 >= v54 )
      {
        v62 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v57 >= v53 )
        {
          v59 = (((unsigned __int16)*v57 - v53) >> 16) + 1;
        }
        else
        {
          v59 = 0;
        }
        v60 = *(_QWORD *)(v52 + 8LL * v59 + 8);
        if ( v59 )
        {
          v61 = (unsigned __int16)*v57 + ((1 - v59) << 16) - v53;
        }
        else
        {
          v61 = (unsigned __int16)*v57;
        }
        v62 = 0LL;
        if ( (unsigned int)v61 < *(_DWORD *)(v60 + 20) )
        {
          v62 = *(_QWORD *)v60 + 24 * v61;
        }
      }
      if ( *(unsigned __int8 *)(v62 + 13) == HIWORD(v58) )
      {
        v58 = (unsigned __int16)v58;
      }
    }
  }
  if ( v58 < v54 )
  {
    if ( v58 >= v53 )
    {
      v63 = ((v58 - v53) >> 16) + 1;
    }
    else
    {
      v63 = 0;
    }
    v64 = *(_QWORD *)(v52 + 8LL * v63 + 8);
    if ( v63 )
    {
      v58 += ((1 - v63) << 16) - v53;
    }
    *(_BYTE *)(*(_QWORD *)v64 + 24LL * v58 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v64 + 24) + 8 * ((unsigned __int64)v58 >> 8)) + 16LL * (unsigned __int8)v58),
      0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v65, &LockRelease, v66, v8, L"Hmgr");
    }
    v67 = KeGetCurrentThread();
    v68 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v80 = W32GetCurrentWin32kSessionId(),
          v81 = PsGetCurrentThreadProcess(),
          v80 == (unsigned int)PsGetProcessSessionIdEx(v81)) )
    {
      v69 = (__int64 *)PsGetThreadWin32Thread((__int64)v67);
      if ( v69 )
      {
        v68 = *v69;
      }
    }
    v70 = v68 + 8;
    v71 = -v68;
    if ( (v70 & -(__int64)(v71 != 0)) != 0 )
    {
      v42 = (*(_BYTE *)((v70 & -(__int64)(v71 != 0)) + 0x1C))-- == 1;
      if ( v42 )
      {
        *(_QWORD *)(v70 & -(__int64)(v71 != 0)) &= ~0x100000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  return v10;
}
