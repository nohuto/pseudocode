/*
 * XREFs of ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 * Callers:
 *     ??0HANDLELOCK@@QEAA@IW4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?HmgDecrementExclusiveReferenceCountExFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?HmgLockEx2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?HmgShareLockCheck2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     bDeleteSurface
 *     EngLockSurface
 *     GreGetBounds
 *     GreIsRendering
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetDCOrg
 *     GreSetSolidBrushLight
 *     HmgFreeFast
 *     HmgLock
 *     HmgLockAndModifyHandleType
 *     HmgMarkDeletable
 *     HmgMarkLazyDelete
 *     HmgRemoveObject
 *     HmgReplaceObject
 *     HmgShareLock
 *     HmgShareLockCheck
 *     HmgShareLockCheckIgnoreStockBit
 *     HmgShareUnlockRemoveObject
 *     INC_SHARE_REF_CNT
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     UMPDGetThreadClientPID
 */

void __fastcall HANDLELOCK::vLockHandle(HANDLELOCK *a1, unsigned int a2, char a3)
{
  __int64 v4; // rbp
  unsigned int v6; // r12d
  __int64 CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // esi
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // r14
  unsigned int v22; // edx
  __int64 v23; // r14
  __int64 v24; // r9
  unsigned int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r10
  unsigned int v28; // r11d
  __int64 v29; // r10
  __int64 v30; // rcx
  unsigned int v31; // esi
  __int64 v32; // r9
  unsigned int v33; // r8d
  __int64 v34; // r10
  __int64 v35; // rax
  ThreadRestrictNewHandlesRegion *v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r8
  unsigned __int64 v39; // rdx
  unsigned int v40; // r9d
  __int64 v41; // r10
  unsigned int v42; // r11d
  __int64 v43; // r10
  __int64 v44; // rax
  __int64 v45; // r9
  unsigned int v46; // r8d
  __int64 v47; // r10
  unsigned int v48; // edx
  __int64 v49; // r10
  unsigned int v50; // r9d
  __int64 v51; // r11
  _DWORD *v52; // rax
  __int64 v53; // r9
  unsigned int v54; // r11d
  __int64 v55; // r10
  __int64 v56; // rax
  unsigned __int64 v57; // rdx
  __int64 v58; // r9
  unsigned int v59; // r8d
  __int64 v60; // r10
  unsigned int v61; // r11d
  __int64 v62; // r10
  __int64 v63; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v67; // r8
  unsigned int v68; // r9d
  __int64 v69; // r10
  __int64 v70; // rdx
  __int64 v71; // [rsp+40h] [rbp-68h]
  __int64 v72; // [rsp+50h] [rbp-58h]
  unsigned __int64 v73; // [rsp+58h] [rbp-50h]
  __int64 v74; // [rsp+60h] [rbp-48h]
  unsigned __int64 *PushLock; // [rsp+B0h] [rbp+8h]
  __int64 v77; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0LL;
  v77 = 0LL;
  v6 = a2;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v77);
  if ( (unsigned __int8)KeIsAttachedProcess()
    && (CurrentProcess = PsGetCurrentProcess(v9, v8, v10, v11),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        ProcessSessionId != (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess))
    || !CurrentThreadWin32ThreadAndEnterCriticalRegion
    || !*(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    v12 = 0LL;
LABEL_5:
    v72 = 0LL;
    goto LABEL_6;
  }
  v12 = *(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion + 8LL;
  if ( *(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion == -8LL )
  {
    goto LABEL_5;
  }
  v72 = *(_QWORD *)(*(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion + 72LL);
LABEL_6:
  v13 = *((_QWORD *)a1 + 2);
  *((_DWORD *)a1 + 2) = 1;
  v14 = v6;
  v15 = *(_QWORD *)(v13 + 5672);
  if ( v6 >= 0x10000 )
  {
    v16 = (unsigned __int16)v6;
    if ( *(_DWORD *)v15 <= 0x10000u )
    {
      v14 = (unsigned __int16)v6;
    }
    else
    {
      v17 = *(_QWORD *)(v15 + 16);
      v18 = *(_DWORD *)(v17 + 2056);
      if ( (unsigned __int16)v6 >= v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16) )
      {
        v20 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v6 >= v18 )
        {
          v19 = *(_QWORD *)(v17 + 8LL * ((((unsigned __int16)v6 - v18) >> 16) + 1) + 8);
          v16 = -65536 * (((unsigned __int16)v6 - v18) >> 16) - v18 + (unsigned __int16)v6;
        }
        else
        {
          v19 = *(_QWORD *)(v17 + 8);
        }
        v20 = 0LL;
        if ( (unsigned int)v16 < *(_DWORD *)(v19 + 20) )
        {
          v20 = *(_QWORD *)v19 + 24 * v16;
        }
        LODWORD(v16) = (unsigned __int16)v6;
      }
      if ( *(unsigned __int8 *)(v20 + 13) == HIWORD(v6) )
      {
        v14 = v16;
      }
    }
  }
  v21 = *(_QWORD *)(v15 + 16);
  v22 = *(_DWORD *)(v21 + 2056);
  if ( v14 >= v22 + ((*(unsigned __int16 *)(v21 + 2) + 0xFFFF) << 16) )
  {
    *(_QWORD *)a1 = 0LL;
LABEL_72:
    if ( (a3 & 8) != 0 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 56LL, 0LL, 0LL, v4, v4);
    }
    *((_DWORD *)a1 + 2) = v4;
    goto LABEL_80;
  }
  if ( v14 >= v22 )
  {
    v23 = *(_QWORD *)(v21 + 8LL * (((v14 - v22) >> 16) + 1) + 8);
    v14 += -65536 * ((v14 - v22) >> 16) - v22;
  }
  else
  {
    v23 = *(_QWORD *)(v21 + 8);
  }
  if ( v14 < *(_DWORD *)(v23 + 20) )
  {
    v74 = 16LL * (unsigned __int8)v14;
    v73 = 8 * ((unsigned __int64)v14 >> 8);
    PushLock = (unsigned __int64 *)(v74 + *(_QWORD *)(**(_QWORD **)(v23 + 24) + v73));
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(PushLock, 0);
    if ( v14 < *(_DWORD *)(v23 + 20) && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v23 + 24) + v73) + v74 + 8) )
    {
      *(_BYTE *)(24LL * v14 + *(_QWORD *)v23 + 6) = 1;
      v4 = 24LL * v14 + *(_QWORD *)v23;
    }
    else
    {
      ExReleasePushLockExclusiveEx(PushLock, 0);
      KeLeaveCriticalRegion();
    }
    v6 = a2;
  }
  *(_QWORD *)a1 = v4;
  if ( !v4 )
  {
    goto LABEL_72;
  }
  _m_prefetchw((const void *)(v4 + 8));
  if ( (a3 & 1) == 0 )
  {
    v31 = *(_DWORD *)(v4 + 8) & 0xFFFFFFFE;
    if ( v31 != (v77 & 0xFFFFFFFC) && v31 && (!v72 || v31 != (unsigned int)UMPDGetThreadClientPID(v12)) )
    {
      if ( (a3 & 8) != 0 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 56LL, 1LL, 0LL, 0LL, 0);
      }
      goto LABEL_42;
    }
  }
  if ( (a3 & 2) == 0 && (*(_BYTE *)(*(_QWORD *)a1 + 15LL) & 0x20) != 0 )
  {
    if ( (a3 & 8) != 0 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 56LL, 2LL, 0LL, 0LL, 0);
    }
    v38 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
    v39 = **(unsigned int **)a1;
    if ( (unsigned int)v39 >= 0x10000 )
    {
      v40 = (unsigned __int16)v39;
      if ( *(_DWORD *)v38 <= 0x10000u )
      {
        v39 = (unsigned __int16)v39;
      }
      else
      {
        v41 = *(_QWORD *)(v38 + 16);
        v42 = *(_DWORD *)(v41 + 2056);
        if ( (unsigned __int16)v39 >= v42 + ((*(unsigned __int16 *)(v41 + 2) + 0xFFFF) << 16) )
        {
          v44 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v39 >= v42 )
          {
            v43 = *(_QWORD *)(v41 + 8LL * ((((unsigned __int16)v39 - v42) >> 16) + 1) + 8);
            v40 = -65536 * (((unsigned __int16)v39 - v42) >> 16) - v42 + (unsigned __int16)v39;
          }
          else
          {
            v43 = *(_QWORD *)(v41 + 8);
          }
          v44 = 0LL;
          if ( v40 < *(_DWORD *)(v43 + 20) )
          {
            v44 = *(_QWORD *)v43 + 24LL * v40;
          }
        }
        if ( *(unsigned __int8 *)(v44 + 13) == WORD1(v39) )
        {
          v39 = (unsigned __int16)v39;
        }
      }
    }
    v49 = *(_QWORD *)(v38 + 16);
    v50 = *(_DWORD *)(v49 + 2056);
    if ( (unsigned int)v39 >= v50 + ((*(unsigned __int16 *)(v49 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v39 >= v50
        ? (v51 = *(_QWORD *)(v49 + 8LL * ((((unsigned int)v39 - v50) >> 16) + 1) + 8),
           v39 = -65536 * (((unsigned int)v39 - v50) >> 16) - v50 + (unsigned int)v39)
        : (v51 = *(_QWORD *)(v49 + 8)),
          (unsigned int)v39 >= *(_DWORD *)(v51 + 20)) )
    {
      v52 = 0LL;
    }
    else
    {
      v52 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v51 + 24) + 8 * (v39 >> 8)) + 16LL * (unsigned __int8)v39 + 8);
    }
    v48 = (unsigned __int16)*v52 | (*v52 >> 8) & 0xFF0000;
    if ( v48 >= 0x10000 )
    {
      v53 = (unsigned __int16)*v52;
      if ( *(_DWORD *)v38 <= 0x10000u )
      {
        v48 = (unsigned __int16)*v52;
      }
      else
      {
        v54 = *(_DWORD *)(v49 + 2056);
        if ( (unsigned __int16)*v52 >= v54 + ((*(unsigned __int16 *)(v49 + 2) + 0xFFFF) << 16) )
        {
          v56 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v52 >= v54 )
          {
            v55 = *(_QWORD *)(v49 + 8LL * ((((unsigned __int16)*v52 - v54) >> 16) + 1) + 8);
            v53 = -65536 * (((unsigned __int16)v48 - v54) >> 16) - v54 + (unsigned __int16)v48;
          }
          else
          {
            v55 = *(_QWORD *)(v49 + 8);
          }
          v56 = 0LL;
          if ( (unsigned int)v53 < *(_DWORD *)(v55 + 20) )
          {
            v56 = *(_QWORD *)v55 + 24 * v53;
          }
        }
        if ( *(unsigned __int8 *)(v56 + 13) == HIWORD(v48) )
        {
          v48 = (unsigned __int16)v48;
        }
      }
    }
    v45 = *(_QWORD *)(v38 + 16);
    v46 = *(_DWORD *)(v45 + 2056);
    if ( v48 < v46 + ((*(unsigned __int16 *)(v45 + 2) + 0xFFFF) << 16) )
    {
      if ( v48 >= v46 )
      {
        v47 = *(_QWORD *)(v45 + 8LL * (((v48 - v46) >> 16) + 1) + 8);
        v48 += -65536 * ((v48 - v46) >> 16) - v46;
      }
      else
      {
        v47 = *(_QWORD *)(v45 + 8);
      }
      *(_BYTE *)(*(_QWORD *)v47 + 24LL * v48 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v47 + 24) + 8 * ((unsigned __int64)v48 >> 8))
                   + 16LL * (unsigned __int8)v48),
        0);
      KeLeaveCriticalRegion();
    }
    *((_DWORD *)a1 + 2) = 0;
    *(_QWORD *)a1 = 0LL;
LABEL_80:
    KeLeaveCriticalRegion();
    return;
  }
  if ( (a3 & 4) == 0 && (*(_BYTE *)(*(_QWORD *)a1 + 15LL) & 0x40) != 0 )
  {
    v57 = **(unsigned int **)a1;
    v58 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
    if ( (unsigned int)v57 >= 0x10000 )
    {
      v59 = (unsigned __int16)v57;
      if ( *(_DWORD *)v58 <= 0x10000u )
      {
        v57 = (unsigned __int16)v57;
      }
      else
      {
        v60 = *(_QWORD *)(v58 + 16);
        v61 = *(_DWORD *)(v60 + 2056);
        if ( (unsigned __int16)v57 >= v61 + ((*(unsigned __int16 *)(v60 + 2) + 0xFFFF) << 16) )
        {
          v63 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v57 >= v61 )
          {
            v62 = *(_QWORD *)(v60 + 8LL * ((((unsigned __int16)v57 - v61) >> 16) + 1) + 8);
            v59 = -65536 * (((unsigned __int16)v57 - v61) >> 16) - v61 + (unsigned __int16)v57;
          }
          else
          {
            v62 = *(_QWORD *)(v60 + 8);
          }
          v63 = 0LL;
          if ( v59 < *(_DWORD *)(v62 + 20) )
          {
            v63 = *(_QWORD *)v62 + 24LL * v59;
          }
        }
        if ( *(unsigned __int8 *)(v63 + 13) == WORD1(v57) )
        {
          v57 = (unsigned __int16)v57;
        }
      }
    }
    v67 = *(_QWORD *)(v58 + 16);
    v68 = *(_DWORD *)(v67 + 2056);
    if ( (unsigned int)v57 >= v68 + ((*(unsigned __int16 *)(v67 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v57 >= v68
        ? (v69 = *(_QWORD *)(v67 + 8LL * ((((unsigned int)v57 - v68) >> 16) + 1) + 8),
           v57 = -65536 * (((unsigned int)v57 - v68) >> 16) - v68 + (unsigned int)v57)
        : (v69 = *(_QWORD *)(v67 + 8)),
          (unsigned int)v57 >= *(_DWORD *)(v69 + 20)) )
    {
      v70 = 0LL;
    }
    else
    {
      v70 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v69 + 24) + 8 * (v57 >> 8)) + 16LL * (unsigned __int8)v57 + 8);
    }
    if ( !*(_WORD *)(v70 + 12) || *(struct _KTHREAD **)(v70 + 16) != KeGetCurrentThread() )
    {
      if ( (a3 & 8) == 0 )
      {
        goto LABEL_42;
      }
      v37 = 5LL;
      goto LABEL_62;
    }
  }
  v24 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
  v25 = **(_DWORD **)a1;
  if ( v25 >= 0x10000 )
  {
    v26 = (unsigned __int16)v25;
    if ( *(_DWORD *)v24 <= 0x10000u )
    {
      v25 = (unsigned __int16)v25;
    }
    else
    {
      v27 = *(_QWORD *)(v24 + 16);
      v28 = *(_DWORD *)(v27 + 2056);
      if ( (unsigned __int16)v25 >= v28 + ((*(unsigned __int16 *)(v27 + 2) + 0xFFFF) << 16) )
      {
        v30 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v25 >= v28 )
        {
          v29 = *(_QWORD *)(v27 + 8LL * ((((unsigned __int16)v25 - v28) >> 16) + 1) + 8);
          v26 = -65536 * (((unsigned __int16)v25 - v28) >> 16) - v28 + (unsigned __int16)v25;
        }
        else
        {
          v29 = *(_QWORD *)(v27 + 8);
        }
        v30 = 0LL;
        if ( (unsigned int)v26 < *(_DWORD *)(v29 + 20) )
        {
          v30 = *(_QWORD *)v29 + 24 * v26;
        }
      }
      if ( *(unsigned __int8 *)(v30 + 13) == HIWORD(v25) )
      {
        v25 = (unsigned __int16)v25;
      }
    }
  }
  v32 = *(_QWORD *)(v24 + 16);
  v33 = *(_DWORD *)(v32 + 2056);
  if ( v25 >= v33 + ((*(unsigned __int16 *)(v32 + 2) + 0xFFFF) << 16)
    || (v25 >= v33
      ? (v34 = *(_QWORD *)(v32 + 8LL * (((v25 - v33) >> 16) + 1) + 8), v25 += -65536 * ((v25 - v33) >> 16) - v33)
      : (v34 = *(_QWORD *)(v32 + 8)),
        v25 >= *(_DWORD *)(v34 + 20)) )
  {
    v35 = 0LL;
  }
  else
  {
    v35 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v34 + 24) + 8 * ((unsigned __int64)v25 >> 8))
                    + 16LL * (unsigned __int8)v25
                    + 8);
  }
  if ( (*(_BYTE *)(v35 + 14) & 0x20) != 0
    && (!v12
     || (v36 = *(ThreadRestrictNewHandlesRegion **)(v12 + 336)) == 0LL
     || !*((_BYTE *)v36 + 80)
     || !ThreadRestrictNewHandlesRegion::InRegion(v36, v6)) )
  {
    *((_BYTE *)a1 + 12) = 1;
    if ( (a3 & 8) == 0 )
    {
LABEL_42:
      HANDLELOCK::vUnlock(a1);
      return;
    }
    v37 = 6LL;
LABEL_62:
    LODWORD(v71) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 56LL, v37, 0LL, 0LL, 0LL, 0LL, v71);
    goto LABEL_42;
  }
}
