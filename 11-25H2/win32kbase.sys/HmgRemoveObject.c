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

__int64 __fastcall HmgRemoveObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  __int16 v6; // r13
  unsigned int v7; // r15d
  _ERESOURCE *v8; // r12
  struct _KTHREAD *CurrentThread; // r14
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rdx
  unsigned __int64 i; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rsi
  unsigned int *v18; // r8
  __int64 v19; // r14
  unsigned __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // r11
  unsigned int v23; // r10d
  unsigned int v24; // ecx
  __int64 v25; // r11
  __int64 v26; // rax
  __int64 v27; // r10
  __int64 v28; // r10
  unsigned int v29; // r9d
  unsigned int v30; // ecx
  __int64 v31; // r11
  __int64 v32; // rsi
  int v33; // ecx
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
  bool v47; // zf
  unsigned __int64 v49; // rdx
  __int64 v50; // r14
  __int64 v51; // r10
  unsigned int v52; // r9d
  unsigned int v53; // ecx
  __int64 v54; // r11
  __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // rsi
  unsigned int v58; // r8d
  unsigned int v59; // r15d
  unsigned int v60; // ecx
  __int64 v61; // r9
  _DWORD *v62; // rax
  unsigned int v63; // edx
  unsigned int v64; // ecx
  __int64 v65; // r11
  __int64 v66; // rax
  __int64 v67; // r10
  unsigned int v68; // ecx
  __int64 v69; // r10
  __int64 v70; // rcx
  __int64 v71; // r8
  struct _KTHREAD *v72; // r14
  __int64 v73; // rsi
  __int64 *v74; // rax
  __int64 v75; // rax
  __int64 v76; // rsi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v79; // ebx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  int v83; // eax
  int v84; // ebx
  __int64 v85; // rax
  unsigned int *v86; // [rsp+30h] [rbp-20h] BYREF
  int v87; // [rsp+38h] [rbp-18h]
  __int16 v88; // [rsp+3Ch] [rbp-14h]
  __int64 v89; // [rsp+40h] [rbp-10h]
  _ERESOURCE *v90; // [rsp+90h] [rbp+40h] BYREF
  int v91; // [rsp+A0h] [rbp+50h]
  int v92; // [rsp+A8h] [rbp+58h]

  v92 = a4;
  v91 = a3;
  v6 = a2;
  v7 = a1;
  v90 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1512LL);
  v8 = v90;
  GreAcquireSemaphoreInternal(v90);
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
  v17 = (v11 + 8) & -(__int64)(v11 != 0);
  if ( v17 )
  {
    v15 = *(_QWORD *)v17;
    if ( (*(_QWORD *)v17 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v17 & 0x100000LL) == 0 )
    {
      LODWORD(v13) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v83 = i;
        if ( !_bittest64(&v15, i) )
        {
          v83 = v13;
        }
        v13 = (unsigned int)v83;
      }
      if ( v83 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v83, v15);
      }
    }
    LOBYTE(i) = *(_BYTE *)(v17 + 28);
    *(_BYTE *)(v17 + 28) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v17 |= 0x100000uLL;
    }
  }
  v86 = 0LL;
  v87 = 0;
  v88 = 0;
  v89 = *(_QWORD *)(W32GetSessionState(i, v13, v15, v16) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v86, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, 0);
  if ( !v87 )
  {
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v86);
    SEMOBJ<20>::vUnlock(&v90, v81, v82);
    return v10;
  }
  v18 = v86;
  v19 = v89;
  v20 = *v86;
  v21 = *(_QWORD *)(v89 + 5672);
  if ( (unsigned int)v20 >= 0x10000 )
  {
    if ( *(_DWORD *)v21 <= 0x10000u )
    {
      v20 = (unsigned __int16)v20;
    }
    else
    {
      v22 = *(_QWORD *)(v21 + 16);
      v23 = *(_DWORD *)(v22 + 2056);
      if ( (unsigned __int16)v20 >= v23 + ((*(unsigned __int16 *)(v22 + 2) + 0xFFFF) << 16) )
      {
        v27 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v20 >= v23 )
        {
          v24 = (((unsigned __int16)v20 - v23) >> 16) + 1;
        }
        else
        {
          v24 = 0;
        }
        v25 = *(_QWORD *)(v22 + 8LL * v24 + 8);
        if ( v24 )
        {
          v26 = (unsigned __int16)v20 + ((1 - v24) << 16) - v23;
        }
        else
        {
          v26 = (unsigned __int16)v20;
        }
        v27 = 0LL;
        if ( (unsigned int)v26 < *(_DWORD *)(v25 + 20) )
        {
          v27 = *(_QWORD *)v25 + 24 * v26;
        }
      }
      if ( *(unsigned __int8 *)(v27 + 13) == WORD1(v20) )
      {
        v20 = (unsigned __int16)v20;
      }
    }
  }
  v28 = *(_QWORD *)(v21 + 16);
  v29 = *(_DWORD *)(v28 + 2056);
  if ( (unsigned int)v20 >= v29 + ((*(unsigned __int16 *)(v28 + 2) + 0xFFFF) << 16) )
  {
    goto LABEL_107;
  }
  if ( (unsigned int)v20 >= v29 )
  {
    v30 = (((unsigned int)v20 - v29) >> 16) + 1;
  }
  else
  {
    v30 = 0;
  }
  v31 = *(_QWORD *)(v28 + 8LL * v30 + 8);
  if ( v30 )
  {
    v20 = ((1 - v30) << 16) - v29 + (unsigned int)v20;
  }
  if ( (unsigned int)v20 >= *(_DWORD *)(v31 + 20) )
  {
LABEL_107:
    v32 = 0LL;
  }
  else
  {
    v32 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v31 + 24) + 8 * (v20 >> 8)) + 16LL * (unsigned __int8)v20 + 8);
  }
  if ( *((_BYTE *)v86 + 14) == a5 && *((_WORD *)v86 + 6) == HIWORD(v7) )
  {
    v33 = *(_DWORD *)(v32 + 8);
    if ( v33 == v91 && *(_WORD *)(v32 + 12) == v6 )
    {
      if ( v92 || (*((_BYTE *)v86 + 15) & 1) == 0 )
      {
        LOBYTE(v35) = *(_BYTE *)(HmgPentryFromPobj((_DWORD *)v32) + 14);
        if ( (_BYTE)v35 == 5 )
        {
          v38 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v32 + 680);
          SessionState = W32GetSessionState(v35, v34, v36, v37);
          v40 = 0;
        }
        else
        {
          if ( (_BYTE)v35 != 16 )
          {
LABEL_39:
            HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v86);
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v86);
            if ( v8 )
            {
              if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
              {
                McTemplateK0pz_EtwWriteTransfer(v41, &LockRelease, v42, v8, L"Hmgr");
              }
              v43 = KeGetCurrentThread();
              if ( !(unsigned __int8)KeIsAttachedProcess()
                || (v79 = W32GetCurrentWin32kSessionId(),
                    v80 = PsGetCurrentThreadProcess(),
                    v79 == (unsigned int)PsGetProcessSessionIdEx(v80)) )
              {
                v44 = (__int64 *)PsGetThreadWin32Thread((__int64)v43);
                if ( v44 )
                {
                  v10 = *v44;
                }
              }
              v45 = v10 + 8;
              v46 = -v10;
              if ( (v45 & -(__int64)(v46 != 0)) != 0 )
              {
                v47 = (*(_BYTE *)((v45 & -(__int64)(v46 != 0)) + 0x1C))-- == 1;
                if ( v47 )
                {
                  *(_QWORD *)(v45 & -(__int64)(v46 != 0)) &= ~0x100000uLL;
                }
              }
              GreReleaseSemaphoreSharedInternal(v8);
            }
            return v32;
          }
          v38 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v32 + 136);
          SessionState = W32GetSessionState(v35, v34, v36, v37);
          v40 = 2;
        }
        TrackObjectReferenceDecrementFast(*(_QWORD *)(SessionState + 88), v40, v38);
        goto LABEL_39;
      }
    }
    else
    {
      *((_BYTE *)v86 + 15) |= 8u;
      if ( a6 )
      {
        *a6 = v33;
      }
    }
  }
  v49 = *v18;
  v50 = *(_QWORD *)(v19 + 5672);
  if ( (unsigned int)v49 >= 0x10000 )
  {
    if ( *(_DWORD *)v50 <= 0x10000u )
    {
      v49 = (unsigned __int16)v49;
    }
    else
    {
      v51 = *(_QWORD *)(v50 + 16);
      v52 = *(_DWORD *)(v51 + 2056);
      if ( (unsigned __int16)v49 >= v52 + ((*(unsigned __int16 *)(v51 + 2) + 0xFFFF) << 16) )
      {
        v56 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v49 >= v52 )
        {
          v53 = (((unsigned __int16)v49 - v52) >> 16) + 1;
        }
        else
        {
          v53 = 0;
        }
        v54 = *(_QWORD *)(v51 + 8LL * v53 + 8);
        if ( v53 )
        {
          v55 = (unsigned __int16)v49 + ((1 - v53) << 16) - v52;
        }
        else
        {
          v55 = (unsigned __int16)v49;
        }
        v56 = 0LL;
        if ( (unsigned int)v55 < *(_DWORD *)(v54 + 20) )
        {
          v56 = *(_QWORD *)v54 + 24 * v55;
        }
      }
      if ( *(unsigned __int8 *)(v56 + 13) == WORD1(v49) )
      {
        v49 = (unsigned __int16)v49;
      }
    }
  }
  v57 = *(_QWORD *)(v50 + 16);
  v58 = *(_DWORD *)(v57 + 2056);
  v59 = v58 + ((*(unsigned __int16 *)(v57 + 2) + 0xFFFF) << 16);
  if ( (unsigned int)v49 >= v59 )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)v49 >= v58 )
  {
    v60 = (((unsigned int)v49 - v58) >> 16) + 1;
  }
  else
  {
    v60 = 0;
  }
  v61 = *(_QWORD *)(v57 + 8LL * v60 + 8);
  if ( v60 )
  {
    v49 = ((1 - v60) << 16) - v58 + (unsigned int)v49;
  }
  if ( (unsigned int)v49 >= *(_DWORD *)(v61 + 20) )
  {
LABEL_108:
    v62 = 0LL;
  }
  else
  {
    v62 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v61 + 24) + 8 * (v49 >> 8)) + 16LL * (unsigned __int8)v49 + 8);
  }
  v63 = (unsigned __int16)*v62 | (*v62 >> 8) & 0xFF0000;
  if ( v63 >= 0x10000 )
  {
    if ( *(_DWORD *)v50 <= 0x10000u )
    {
      v63 = (unsigned __int16)*v62;
    }
    else
    {
      if ( (unsigned __int16)*v62 >= v59 )
      {
        v67 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v62 >= v58 )
        {
          v64 = (((unsigned __int16)*v62 - v58) >> 16) + 1;
        }
        else
        {
          v64 = 0;
        }
        v65 = *(_QWORD *)(v57 + 8LL * v64 + 8);
        if ( v64 )
        {
          v66 = (unsigned __int16)*v62 + ((1 - v64) << 16) - v58;
        }
        else
        {
          v66 = (unsigned __int16)*v62;
        }
        v67 = 0LL;
        if ( (unsigned int)v66 < *(_DWORD *)(v65 + 20) )
        {
          v67 = *(_QWORD *)v65 + 24 * v66;
        }
      }
      if ( *(unsigned __int8 *)(v67 + 13) == HIWORD(v63) )
      {
        v63 = (unsigned __int16)v63;
      }
    }
  }
  if ( v63 < v59 )
  {
    if ( v63 >= v58 )
    {
      v68 = ((v63 - v58) >> 16) + 1;
    }
    else
    {
      v68 = 0;
    }
    v69 = *(_QWORD *)(v57 + 8LL * v68 + 8);
    if ( v68 )
    {
      v63 += ((1 - v68) << 16) - v58;
    }
    *(_BYTE *)(*(_QWORD *)v69 + 24LL * v63 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v69 + 24) + 8 * ((unsigned __int64)v63 >> 8)) + 16LL * (unsigned __int8)v63),
      0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v70, &LockRelease, v71, v8, L"Hmgr");
    }
    v72 = KeGetCurrentThread();
    v73 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v84 = W32GetCurrentWin32kSessionId(),
          v85 = PsGetCurrentThreadProcess(),
          v84 == (unsigned int)PsGetProcessSessionIdEx(v85)) )
    {
      v74 = (__int64 *)PsGetThreadWin32Thread((__int64)v72);
      if ( v74 )
      {
        v73 = *v74;
      }
    }
    v75 = v73 + 8;
    v76 = -v73;
    if ( (v75 & -(__int64)(v76 != 0)) != 0 )
    {
      v47 = (*(_BYTE *)((v75 & -(__int64)(v76 != 0)) + 0x1C))-- == 1;
      if ( v47 )
      {
        *(_QWORD *)(v75 & -(__int64)(v76 != 0)) &= ~0x100000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  return v10;
}
