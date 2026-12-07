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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // r14
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r10
  unsigned int v24; // r11d
  __int64 v25; // r10
  __int64 v26; // rcx
  unsigned int v27; // esi
  __int64 v28; // r9
  unsigned int v29; // r8d
  __int64 v30; // r10
  __int64 v31; // rax
  ThreadRestrictNewHandlesRegion *v32; // rcx
  __int64 v33; // r9
  __int64 v34; // r8
  unsigned __int64 v35; // rdx
  unsigned int v36; // r9d
  __int64 v37; // r10
  unsigned int v38; // r11d
  __int64 v39; // r10
  __int64 v40; // rax
  __int64 v41; // r9
  unsigned int v42; // r8d
  __int64 v43; // r10
  unsigned int v44; // edx
  __int64 v45; // r10
  unsigned int v46; // r9d
  __int64 v47; // r11
  _DWORD *v48; // rax
  __int64 v49; // r9
  unsigned int v50; // r11d
  __int64 v51; // r10
  __int64 v52; // rax
  unsigned __int64 v53; // rdx
  __int64 v54; // r9
  unsigned int v55; // r8d
  __int64 v56; // r10
  unsigned int v57; // r11d
  __int64 v58; // r10
  __int64 v59; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v63; // r8
  unsigned int v64; // r9d
  __int64 v65; // r10
  __int64 v66; // rdx
  __int64 v67; // [rsp+40h] [rbp-68h]
  __int64 v68; // [rsp+50h] [rbp-58h]
  unsigned __int64 v69; // [rsp+58h] [rbp-50h]
  __int64 v70; // [rsp+60h] [rbp-48h]
  unsigned __int64 *PushLock; // [rsp+B0h] [rbp+8h]
  __int64 v73; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0LL;
  v73 = 0LL;
  v6 = a2;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v73);
  if ( (unsigned __int8)KeIsAttachedProcess()
    && (CurrentProcess = PsGetCurrentProcess(),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        ProcessSessionId != (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess))
    || !CurrentThreadWin32ThreadAndEnterCriticalRegion
    || !*(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    v10 = 0LL;
LABEL_5:
    v68 = 0LL;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion + 8LL;
  if ( *(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion == -8LL )
  {
    goto LABEL_5;
  }
  v68 = *(_QWORD *)(*(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion + 72LL);
LABEL_6:
  v11 = *((_QWORD *)a1 + 2);
  *((_DWORD *)a1 + 2) = 1;
  v12 = v6;
  v13 = *(_QWORD *)(v11 + 5672);
  if ( v6 >= 0x10000 )
  {
    v14 = (unsigned __int16)v6;
    if ( *(_DWORD *)v13 <= 0x10000u )
    {
      v12 = (unsigned __int16)v6;
    }
    else
    {
      v8 = *(_QWORD *)(v13 + 16);
      v9 = *(unsigned int *)(v8 + 2056);
      if ( (unsigned __int16)v6 >= (unsigned int)v9 + ((*(unsigned __int16 *)(v8 + 2) + 0xFFFF) << 16) )
      {
        v16 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v6 >= (unsigned int)v9 )
        {
          v15 = *(_QWORD *)(v8 + 8LL * ((((unsigned __int16)v6 - (unsigned int)v9) >> 16) + 1) + 8);
          v14 = -65536 * (((unsigned __int16)v6 - (unsigned int)v9) >> 16) - (unsigned int)v9 + (unsigned __int16)v6;
        }
        else
        {
          v15 = *(_QWORD *)(v8 + 8);
        }
        v16 = 0LL;
        if ( (unsigned int)v14 < *(_DWORD *)(v15 + 20) )
        {
          v16 = *(_QWORD *)v15 + 24 * v14;
        }
        LODWORD(v14) = (unsigned __int16)v6;
      }
      if ( *(unsigned __int8 *)(v16 + 13) == HIWORD(v6) )
      {
        v12 = v14;
      }
    }
  }
  v17 = *(_QWORD *)(v13 + 16);
  v18 = *(unsigned int *)(v17 + 2056);
  if ( v12 >= (unsigned int)v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16) )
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
  if ( v12 >= (unsigned int)v18 )
  {
    v19 = *(_QWORD *)(v17 + 8LL * (((v12 - (unsigned int)v18) >> 16) + 1) + 8);
    v12 += -65536 * ((v12 - (unsigned int)v18) >> 16) - v18;
  }
  else
  {
    v19 = *(_QWORD *)(v17 + 8);
  }
  if ( v12 < *(_DWORD *)(v19 + 20) )
  {
    v70 = 16LL * (unsigned __int8)v12;
    v69 = 8 * ((unsigned __int64)v12 >> 8);
    PushLock = (unsigned __int64 *)(v70 + *(_QWORD *)(**(_QWORD **)(v19 + 24) + v69));
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(PushLock, 0);
    if ( v12 < *(_DWORD *)(v19 + 20) && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + v69) + v70 + 8) )
    {
      *(_BYTE *)(24LL * v12 + *(_QWORD *)v19 + 6) = 1;
      v4 = 24LL * v12 + *(_QWORD *)v19;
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
    v27 = *(_DWORD *)(v4 + 8) & 0xFFFFFFFE;
    if ( v27 != (v73 & 0xFFFFFFFC) && v27 && (!v68 || v27 != (unsigned int)UMPDGetThreadClientPID(v10, v18, v8, v9)) )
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
    v34 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
    v35 = **(unsigned int **)a1;
    if ( (unsigned int)v35 >= 0x10000 )
    {
      v36 = (unsigned __int16)v35;
      if ( *(_DWORD *)v34 <= 0x10000u )
      {
        v35 = (unsigned __int16)v35;
      }
      else
      {
        v37 = *(_QWORD *)(v34 + 16);
        v38 = *(_DWORD *)(v37 + 2056);
        if ( (unsigned __int16)v35 >= v38 + ((*(unsigned __int16 *)(v37 + 2) + 0xFFFF) << 16) )
        {
          v40 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v35 >= v38 )
          {
            v39 = *(_QWORD *)(v37 + 8LL * ((((unsigned __int16)v35 - v38) >> 16) + 1) + 8);
            v36 = -65536 * (((unsigned __int16)v35 - v38) >> 16) - v38 + (unsigned __int16)v35;
          }
          else
          {
            v39 = *(_QWORD *)(v37 + 8);
          }
          v40 = 0LL;
          if ( v36 < *(_DWORD *)(v39 + 20) )
          {
            v40 = *(_QWORD *)v39 + 24LL * v36;
          }
        }
        if ( *(unsigned __int8 *)(v40 + 13) == WORD1(v35) )
        {
          v35 = (unsigned __int16)v35;
        }
      }
    }
    v45 = *(_QWORD *)(v34 + 16);
    v46 = *(_DWORD *)(v45 + 2056);
    if ( (unsigned int)v35 >= v46 + ((*(unsigned __int16 *)(v45 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v35 >= v46
        ? (v47 = *(_QWORD *)(v45 + 8LL * ((((unsigned int)v35 - v46) >> 16) + 1) + 8),
           v35 = -65536 * (((unsigned int)v35 - v46) >> 16) - v46 + (unsigned int)v35)
        : (v47 = *(_QWORD *)(v45 + 8)),
          (unsigned int)v35 >= *(_DWORD *)(v47 + 20)) )
    {
      v48 = 0LL;
    }
    else
    {
      v48 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v47 + 24) + 8 * (v35 >> 8)) + 16LL * (unsigned __int8)v35 + 8);
    }
    v44 = (unsigned __int16)*v48 | (*v48 >> 8) & 0xFF0000;
    if ( v44 >= 0x10000 )
    {
      v49 = (unsigned __int16)*v48;
      if ( *(_DWORD *)v34 <= 0x10000u )
      {
        v44 = (unsigned __int16)*v48;
      }
      else
      {
        v50 = *(_DWORD *)(v45 + 2056);
        if ( (unsigned __int16)*v48 >= v50 + ((*(unsigned __int16 *)(v45 + 2) + 0xFFFF) << 16) )
        {
          v52 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v48 >= v50 )
          {
            v51 = *(_QWORD *)(v45 + 8LL * ((((unsigned __int16)*v48 - v50) >> 16) + 1) + 8);
            v49 = -65536 * (((unsigned __int16)v44 - v50) >> 16) - v50 + (unsigned __int16)v44;
          }
          else
          {
            v51 = *(_QWORD *)(v45 + 8);
          }
          v52 = 0LL;
          if ( (unsigned int)v49 < *(_DWORD *)(v51 + 20) )
          {
            v52 = *(_QWORD *)v51 + 24 * v49;
          }
        }
        if ( *(unsigned __int8 *)(v52 + 13) == HIWORD(v44) )
        {
          v44 = (unsigned __int16)v44;
        }
      }
    }
    v41 = *(_QWORD *)(v34 + 16);
    v42 = *(_DWORD *)(v41 + 2056);
    if ( v44 < v42 + ((*(unsigned __int16 *)(v41 + 2) + 0xFFFF) << 16) )
    {
      if ( v44 >= v42 )
      {
        v43 = *(_QWORD *)(v41 + 8LL * (((v44 - v42) >> 16) + 1) + 8);
        v44 += -65536 * ((v44 - v42) >> 16) - v42;
      }
      else
      {
        v43 = *(_QWORD *)(v41 + 8);
      }
      *(_BYTE *)(*(_QWORD *)v43 + 24LL * v44 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v43 + 24) + 8 * ((unsigned __int64)v44 >> 8))
                   + 16LL * (unsigned __int8)v44),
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
    v53 = **(unsigned int **)a1;
    v54 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
    if ( (unsigned int)v53 >= 0x10000 )
    {
      v55 = (unsigned __int16)v53;
      if ( *(_DWORD *)v54 <= 0x10000u )
      {
        v53 = (unsigned __int16)v53;
      }
      else
      {
        v56 = *(_QWORD *)(v54 + 16);
        v57 = *(_DWORD *)(v56 + 2056);
        if ( (unsigned __int16)v53 >= v57 + ((*(unsigned __int16 *)(v56 + 2) + 0xFFFF) << 16) )
        {
          v59 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v53 >= v57 )
          {
            v58 = *(_QWORD *)(v56 + 8LL * ((((unsigned __int16)v53 - v57) >> 16) + 1) + 8);
            v55 = -65536 * (((unsigned __int16)v53 - v57) >> 16) - v57 + (unsigned __int16)v53;
          }
          else
          {
            v58 = *(_QWORD *)(v56 + 8);
          }
          v59 = 0LL;
          if ( v55 < *(_DWORD *)(v58 + 20) )
          {
            v59 = *(_QWORD *)v58 + 24LL * v55;
          }
        }
        if ( *(unsigned __int8 *)(v59 + 13) == WORD1(v53) )
        {
          v53 = (unsigned __int16)v53;
        }
      }
    }
    v63 = *(_QWORD *)(v54 + 16);
    v64 = *(_DWORD *)(v63 + 2056);
    if ( (unsigned int)v53 >= v64 + ((*(unsigned __int16 *)(v63 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v53 >= v64
        ? (v65 = *(_QWORD *)(v63 + 8LL * ((((unsigned int)v53 - v64) >> 16) + 1) + 8),
           v53 = -65536 * (((unsigned int)v53 - v64) >> 16) - v64 + (unsigned int)v53)
        : (v65 = *(_QWORD *)(v63 + 8)),
          (unsigned int)v53 >= *(_DWORD *)(v65 + 20)) )
    {
      v66 = 0LL;
    }
    else
    {
      v66 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v65 + 24) + 8 * (v53 >> 8)) + 16LL * (unsigned __int8)v53 + 8);
    }
    if ( !*(_WORD *)(v66 + 12) || *(struct _KTHREAD **)(v66 + 16) != KeGetCurrentThread() )
    {
      if ( (a3 & 8) == 0 )
      {
        goto LABEL_42;
      }
      v33 = 5LL;
      goto LABEL_62;
    }
  }
  v20 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 5672LL);
  v21 = **(_DWORD **)a1;
  if ( v21 >= 0x10000 )
  {
    v22 = (unsigned __int16)v21;
    if ( *(_DWORD *)v20 <= 0x10000u )
    {
      v21 = (unsigned __int16)v21;
    }
    else
    {
      v23 = *(_QWORD *)(v20 + 16);
      v24 = *(_DWORD *)(v23 + 2056);
      if ( (unsigned __int16)v21 >= v24 + ((*(unsigned __int16 *)(v23 + 2) + 0xFFFF) << 16) )
      {
        v26 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v21 >= v24 )
        {
          v25 = *(_QWORD *)(v23 + 8LL * ((((unsigned __int16)v21 - v24) >> 16) + 1) + 8);
          v22 = -65536 * (((unsigned __int16)v21 - v24) >> 16) - v24 + (unsigned __int16)v21;
        }
        else
        {
          v25 = *(_QWORD *)(v23 + 8);
        }
        v26 = 0LL;
        if ( (unsigned int)v22 < *(_DWORD *)(v25 + 20) )
        {
          v26 = *(_QWORD *)v25 + 24 * v22;
        }
      }
      if ( *(unsigned __int8 *)(v26 + 13) == HIWORD(v21) )
      {
        v21 = (unsigned __int16)v21;
      }
    }
  }
  v28 = *(_QWORD *)(v20 + 16);
  v29 = *(_DWORD *)(v28 + 2056);
  if ( v21 >= v29 + ((*(unsigned __int16 *)(v28 + 2) + 0xFFFF) << 16)
    || (v21 >= v29
      ? (v30 = *(_QWORD *)(v28 + 8LL * (((v21 - v29) >> 16) + 1) + 8), v21 += -65536 * ((v21 - v29) >> 16) - v29)
      : (v30 = *(_QWORD *)(v28 + 8)),
        v21 >= *(_DWORD *)(v30 + 20)) )
  {
    v31 = 0LL;
  }
  else
  {
    v31 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v30 + 24) + 8 * ((unsigned __int64)v21 >> 8))
                    + 16LL * (unsigned __int8)v21
                    + 8);
  }
  if ( (*(_BYTE *)(v31 + 14) & 0x20) != 0
    && (!v10
     || (v32 = *(ThreadRestrictNewHandlesRegion **)(v10 + 336)) == 0LL
     || !*((_BYTE *)v32 + 80)
     || !ThreadRestrictNewHandlesRegion::InRegion(v32, v6)) )
  {
    *((_BYTE *)a1 + 12) = 1;
    if ( (a3 & 8) == 0 )
    {
LABEL_42:
      HANDLELOCK::vUnlock(a1);
      return;
    }
    v33 = 6LL;
LABEL_62:
    LODWORD(v67) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 56LL, v33, 0LL, 0LL, 0LL, 0LL, v67);
    goto LABEL_42;
  }
}
