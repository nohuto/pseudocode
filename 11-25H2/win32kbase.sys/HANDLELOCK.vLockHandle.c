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
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r14
  __int64 v22; // r9
  unsigned int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r10
  unsigned int v26; // r11d
  __int64 v27; // r10
  __int64 v28; // rcx
  unsigned int v29; // esi
  __int64 v30; // r9
  unsigned int v31; // r8d
  __int64 v32; // r10
  __int64 v33; // rax
  ThreadRestrictNewHandlesRegion *v34; // rcx
  __int64 v35; // r9
  __int64 v36; // r8
  unsigned __int64 v37; // rdx
  unsigned int v38; // r9d
  __int64 v39; // r10
  unsigned int v40; // r11d
  __int64 v41; // r10
  __int64 v42; // rax
  __int64 v43; // r9
  unsigned int v44; // r8d
  __int64 v45; // r10
  unsigned int v46; // edx
  __int64 v47; // r10
  unsigned int v48; // r9d
  __int64 v49; // r11
  _DWORD *v50; // rax
  __int64 v51; // r9
  unsigned int v52; // r11d
  __int64 v53; // r10
  __int64 v54; // rax
  unsigned __int64 v55; // rdx
  __int64 v56; // r9
  unsigned int v57; // r8d
  __int64 v58; // r10
  unsigned int v59; // r11d
  __int64 v60; // r10
  __int64 v61; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v65; // r8
  unsigned int v66; // r9d
  __int64 v67; // r10
  __int64 v68; // rdx
  __int64 v69; // [rsp+40h] [rbp-68h]
  __int64 v70; // [rsp+50h] [rbp-58h]
  unsigned __int64 v71; // [rsp+58h] [rbp-50h]
  __int64 v72; // [rsp+60h] [rbp-48h]
  unsigned __int64 *PushLock; // [rsp+B0h] [rbp+8h]
  __int64 v75; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0LL;
  v75 = 0LL;
  v6 = a2;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v75);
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
    v70 = 0LL;
    goto LABEL_6;
  }
  v12 = *(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion + 8LL;
  if ( *(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion == -8LL )
  {
    goto LABEL_5;
  }
  v70 = *(_QWORD *)(*(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion + 72LL);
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
      v10 = *(_QWORD *)(v15 + 16);
      v11 = *(unsigned int *)(v10 + 2056);
      if ( (unsigned __int16)v6 >= (unsigned int)v11 + ((*(unsigned __int16 *)(v10 + 2) + 0xFFFF) << 16) )
      {
        v18 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v6 >= (unsigned int)v11 )
        {
          v17 = *(_QWORD *)(v10 + 8LL * ((((unsigned __int16)v6 - (unsigned int)v11) >> 16) + 1) + 8);
          v16 = -65536 * (((unsigned __int16)v6 - (unsigned int)v11) >> 16) - (unsigned int)v11 + (unsigned __int16)v6;
        }
        else
        {
          v17 = *(_QWORD *)(v10 + 8);
        }
        v18 = 0LL;
        if ( (unsigned int)v16 < *(_DWORD *)(v17 + 20) )
        {
          v18 = *(_QWORD *)v17 + 24 * v16;
        }
        LODWORD(v16) = (unsigned __int16)v6;
      }
      if ( *(unsigned __int8 *)(v18 + 13) == HIWORD(v6) )
      {
        v14 = v16;
      }
    }
  }
  v19 = *(_QWORD *)(v15 + 16);
  v20 = *(unsigned int *)(v19 + 2056);
  if ( v14 >= (unsigned int)v20 + ((*(unsigned __int16 *)(v19 + 2) + 0xFFFF) << 16) )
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
  if ( v14 >= (unsigned int)v20 )
  {
    v21 = *(_QWORD *)(v19 + 8LL * (((v14 - (unsigned int)v20) >> 16) + 1) + 8);
    v14 += -65536 * ((v14 - (unsigned int)v20) >> 16) - v20;
  }
  else
  {
    v21 = *(_QWORD *)(v19 + 8);
  }
  if ( v14 < *(_DWORD *)(v21 + 20) )
  {
    v72 = 16LL * (unsigned __int8)v14;
    v71 = 8 * ((unsigned __int64)v14 >> 8);
    PushLock = (unsigned __int64 *)(v72 + *(_QWORD *)(**(_QWORD **)(v21 + 24) + v71));
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(PushLock, 0);
    if ( v14 < *(_DWORD *)(v21 + 20) && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v21 + 24) + v71) + v72 + 8) )
    {
      *(_BYTE *)(24LL * v14 + *(_QWORD *)v21 + 6) = 1;
      v4 = 24LL * v14 + *(_QWORD *)v21;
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
    v29 = *(_DWORD *)(v4 + 8) & 0xFFFFFFFE;
    if ( v29 != (v75 & 0xFFFFFFFC) && v29 && (!v70 || v29 != (unsigned int)UMPDGetThreadClientPID(v12, v20, v10, v11)) )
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
    v36 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
    v37 = **(unsigned int **)a1;
    if ( (unsigned int)v37 >= 0x10000 )
    {
      v38 = (unsigned __int16)v37;
      if ( *(_DWORD *)v36 <= 0x10000u )
      {
        v37 = (unsigned __int16)v37;
      }
      else
      {
        v39 = *(_QWORD *)(v36 + 16);
        v40 = *(_DWORD *)(v39 + 2056);
        if ( (unsigned __int16)v37 >= v40 + ((*(unsigned __int16 *)(v39 + 2) + 0xFFFF) << 16) )
        {
          v42 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v37 >= v40 )
          {
            v41 = *(_QWORD *)(v39 + 8LL * ((((unsigned __int16)v37 - v40) >> 16) + 1) + 8);
            v38 = -65536 * (((unsigned __int16)v37 - v40) >> 16) - v40 + (unsigned __int16)v37;
          }
          else
          {
            v41 = *(_QWORD *)(v39 + 8);
          }
          v42 = 0LL;
          if ( v38 < *(_DWORD *)(v41 + 20) )
          {
            v42 = *(_QWORD *)v41 + 24LL * v38;
          }
        }
        if ( *(unsigned __int8 *)(v42 + 13) == WORD1(v37) )
        {
          v37 = (unsigned __int16)v37;
        }
      }
    }
    v47 = *(_QWORD *)(v36 + 16);
    v48 = *(_DWORD *)(v47 + 2056);
    if ( (unsigned int)v37 >= v48 + ((*(unsigned __int16 *)(v47 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v37 >= v48
        ? (v49 = *(_QWORD *)(v47 + 8LL * ((((unsigned int)v37 - v48) >> 16) + 1) + 8),
           v37 = -65536 * (((unsigned int)v37 - v48) >> 16) - v48 + (unsigned int)v37)
        : (v49 = *(_QWORD *)(v47 + 8)),
          (unsigned int)v37 >= *(_DWORD *)(v49 + 20)) )
    {
      v50 = 0LL;
    }
    else
    {
      v50 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v49 + 24) + 8 * (v37 >> 8)) + 16LL * (unsigned __int8)v37 + 8);
    }
    v46 = (unsigned __int16)*v50 | (*v50 >> 8) & 0xFF0000;
    if ( v46 >= 0x10000 )
    {
      v51 = (unsigned __int16)*v50;
      if ( *(_DWORD *)v36 <= 0x10000u )
      {
        v46 = (unsigned __int16)*v50;
      }
      else
      {
        v52 = *(_DWORD *)(v47 + 2056);
        if ( (unsigned __int16)*v50 >= v52 + ((*(unsigned __int16 *)(v47 + 2) + 0xFFFF) << 16) )
        {
          v54 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v50 >= v52 )
          {
            v53 = *(_QWORD *)(v47 + 8LL * ((((unsigned __int16)*v50 - v52) >> 16) + 1) + 8);
            v51 = -65536 * (((unsigned __int16)v46 - v52) >> 16) - v52 + (unsigned __int16)v46;
          }
          else
          {
            v53 = *(_QWORD *)(v47 + 8);
          }
          v54 = 0LL;
          if ( (unsigned int)v51 < *(_DWORD *)(v53 + 20) )
          {
            v54 = *(_QWORD *)v53 + 24 * v51;
          }
        }
        if ( *(unsigned __int8 *)(v54 + 13) == HIWORD(v46) )
        {
          v46 = (unsigned __int16)v46;
        }
      }
    }
    v43 = *(_QWORD *)(v36 + 16);
    v44 = *(_DWORD *)(v43 + 2056);
    if ( v46 < v44 + ((*(unsigned __int16 *)(v43 + 2) + 0xFFFF) << 16) )
    {
      if ( v46 >= v44 )
      {
        v45 = *(_QWORD *)(v43 + 8LL * (((v46 - v44) >> 16) + 1) + 8);
        v46 += -65536 * ((v46 - v44) >> 16) - v44;
      }
      else
      {
        v45 = *(_QWORD *)(v43 + 8);
      }
      *(_BYTE *)(*(_QWORD *)v45 + 24LL * v46 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v45 + 24) + 8 * ((unsigned __int64)v46 >> 8))
                   + 16LL * (unsigned __int8)v46),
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
    v55 = **(unsigned int **)a1;
    v56 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
    if ( (unsigned int)v55 >= 0x10000 )
    {
      v57 = (unsigned __int16)v55;
      if ( *(_DWORD *)v56 <= 0x10000u )
      {
        v55 = (unsigned __int16)v55;
      }
      else
      {
        v58 = *(_QWORD *)(v56 + 16);
        v59 = *(_DWORD *)(v58 + 2056);
        if ( (unsigned __int16)v55 >= v59 + ((*(unsigned __int16 *)(v58 + 2) + 0xFFFF) << 16) )
        {
          v61 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v55 >= v59 )
          {
            v60 = *(_QWORD *)(v58 + 8LL * ((((unsigned __int16)v55 - v59) >> 16) + 1) + 8);
            v57 = -65536 * (((unsigned __int16)v55 - v59) >> 16) - v59 + (unsigned __int16)v55;
          }
          else
          {
            v60 = *(_QWORD *)(v58 + 8);
          }
          v61 = 0LL;
          if ( v57 < *(_DWORD *)(v60 + 20) )
          {
            v61 = *(_QWORD *)v60 + 24LL * v57;
          }
        }
        if ( *(unsigned __int8 *)(v61 + 13) == WORD1(v55) )
        {
          v55 = (unsigned __int16)v55;
        }
      }
    }
    v65 = *(_QWORD *)(v56 + 16);
    v66 = *(_DWORD *)(v65 + 2056);
    if ( (unsigned int)v55 >= v66 + ((*(unsigned __int16 *)(v65 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v55 >= v66
        ? (v67 = *(_QWORD *)(v65 + 8LL * ((((unsigned int)v55 - v66) >> 16) + 1) + 8),
           v55 = -65536 * (((unsigned int)v55 - v66) >> 16) - v66 + (unsigned int)v55)
        : (v67 = *(_QWORD *)(v65 + 8)),
          (unsigned int)v55 >= *(_DWORD *)(v67 + 20)) )
    {
      v68 = 0LL;
    }
    else
    {
      v68 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v67 + 24) + 8 * (v55 >> 8)) + 16LL * (unsigned __int8)v55 + 8);
    }
    if ( !*(_WORD *)(v68 + 12) || *(struct _KTHREAD **)(v68 + 16) != KeGetCurrentThread() )
    {
      if ( (a3 & 8) == 0 )
      {
        goto LABEL_42;
      }
      v35 = 5LL;
      goto LABEL_62;
    }
  }
  v22 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
  v23 = **(_DWORD **)a1;
  if ( v23 >= 0x10000 )
  {
    v24 = (unsigned __int16)v23;
    if ( *(_DWORD *)v22 <= 0x10000u )
    {
      v23 = (unsigned __int16)v23;
    }
    else
    {
      v25 = *(_QWORD *)(v22 + 16);
      v26 = *(_DWORD *)(v25 + 2056);
      if ( (unsigned __int16)v23 >= v26 + ((*(unsigned __int16 *)(v25 + 2) + 0xFFFF) << 16) )
      {
        v28 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v23 >= v26 )
        {
          v27 = *(_QWORD *)(v25 + 8LL * ((((unsigned __int16)v23 - v26) >> 16) + 1) + 8);
          v24 = -65536 * (((unsigned __int16)v23 - v26) >> 16) - v26 + (unsigned __int16)v23;
        }
        else
        {
          v27 = *(_QWORD *)(v25 + 8);
        }
        v28 = 0LL;
        if ( (unsigned int)v24 < *(_DWORD *)(v27 + 20) )
        {
          v28 = *(_QWORD *)v27 + 24 * v24;
        }
      }
      if ( *(unsigned __int8 *)(v28 + 13) == HIWORD(v23) )
      {
        v23 = (unsigned __int16)v23;
      }
    }
  }
  v30 = *(_QWORD *)(v22 + 16);
  v31 = *(_DWORD *)(v30 + 2056);
  if ( v23 >= v31 + ((*(unsigned __int16 *)(v30 + 2) + 0xFFFF) << 16)
    || (v23 >= v31
      ? (v32 = *(_QWORD *)(v30 + 8LL * (((v23 - v31) >> 16) + 1) + 8), v23 += -65536 * ((v23 - v31) >> 16) - v31)
      : (v32 = *(_QWORD *)(v30 + 8)),
        v23 >= *(_DWORD *)(v32 + 20)) )
  {
    v33 = 0LL;
  }
  else
  {
    v33 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v32 + 24) + 8 * ((unsigned __int64)v23 >> 8))
                    + 16LL * (unsigned __int8)v23
                    + 8);
  }
  if ( (*(_BYTE *)(v33 + 14) & 0x20) != 0
    && (!v12
     || (v34 = *(ThreadRestrictNewHandlesRegion **)(v12 + 336)) == 0LL
     || !*((_BYTE *)v34 + 80)
     || !ThreadRestrictNewHandlesRegion::InRegion(v34, v6)) )
  {
    *((_BYTE *)a1 + 12) = 1;
    if ( (a3 & 8) == 0 )
    {
LABEL_42:
      HANDLELOCK::vUnlock(a1);
      return;
    }
    v35 = 6LL;
LABEL_62:
    LODWORD(v69) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 56LL, v35, 0LL, 0LL, 0LL, 0LL, v69);
    goto LABEL_42;
  }
}
