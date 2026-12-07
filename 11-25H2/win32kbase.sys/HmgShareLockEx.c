/*
 * XREFs of ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     bDynamicModeChange
 *     bInitICM
 *     bMigrateSurfaceForConversion
 *     GreGetDCOrgEx
 *     GreMarkDCUnreadable
 *     GreMarkPendingDestroyDC
 *     ReleaseCacheDC
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgShareLockEx(unsigned int a1, char a2, char a3)
{
  __int64 v5; // rsi
  int v7; // ebx
  __int64 v8; // r13
  unsigned int *v9; // r14
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // r10
  unsigned int v14; // r11d
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r9
  unsigned int v18; // r8d
  __int64 v19; // r10
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // r9d
  __int64 v24; // r10
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v25; // rbx
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // r9d
  __int64 v30; // r10
  unsigned int v31; // r11d
  __int64 v32; // r10
  __int64 v33; // rax
  __int64 v34; // r9
  unsigned int v35; // r10d
  __int64 v36; // r11
  _DWORD *v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r10
  unsigned int v40; // r11d
  __int64 v41; // r10
  __int64 v42; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v43; // rbx
  __int64 SessionState; // rax
  unsigned int *v45; // [rsp+20h] [rbp-48h] BYREF
  int v46; // [rsp+28h] [rbp-40h]
  __int16 v47; // [rsp+2Ch] [rbp-3Ch]
  __int64 v48; // [rsp+30h] [rbp-38h]

  v5 = 0LL;
  v45 = 0LL;
  v46 = 0;
  v47 = 0;
  v48 = *(_QWORD *)(W32GetSessionState() + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v45, (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000, a3 | 1);
  v7 = v46;
  if ( v46 )
  {
    v8 = v48;
    v9 = v45;
    if ( *((_BYTE *)v45 + 14) == a2 && *((_WORD *)v45 + 6) == HIWORD(a1) )
    {
      v10 = *v45;
      v11 = *(_QWORD *)(v48 + 5672);
      if ( (unsigned int)v10 >= 0x10000 )
      {
        v12 = (unsigned __int16)v10;
        if ( *(_DWORD *)v11 <= 0x10000u )
        {
          v10 = (unsigned __int16)v10;
        }
        else
        {
          v13 = *(_QWORD *)(v11 + 16);
          v14 = *(_DWORD *)(v13 + 2056);
          if ( (unsigned __int16)v10 >= v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16) )
          {
            v16 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v10 >= v14 )
            {
              v15 = *(_QWORD *)(v13 + 8LL * ((((unsigned __int16)v10 - v14) >> 16) + 1) + 8);
              v12 = -65536 * (((unsigned __int16)v10 - v14) >> 16) - v14 + (unsigned __int16)v10;
            }
            else
            {
              v15 = *(_QWORD *)(v13 + 8);
            }
            v16 = 0LL;
            if ( v12 < *(_DWORD *)(v15 + 20) )
            {
              v16 = *(_QWORD *)v15 + 24LL * v12;
            }
          }
          if ( *(unsigned __int8 *)(v16 + 13) == WORD1(v10) )
          {
            v10 = (unsigned __int16)v10;
          }
        }
      }
      v22 = *(_QWORD *)(v11 + 16);
      v23 = *(_DWORD *)(v22 + 2056);
      if ( (unsigned int)v10 < v23 + ((*(unsigned __int16 *)(v22 + 2) + 0xFFFF) << 16) )
      {
        if ( (unsigned int)v10 >= v23 )
        {
          v24 = *(_QWORD *)(v22 + 8LL * ((((unsigned int)v10 - v23) >> 16) + 1) + 8);
          v10 = -65536 * (((unsigned int)v10 - v23) >> 16) - v23 + (unsigned int)v10;
        }
        else
        {
          v24 = *(_QWORD *)(v22 + 8);
        }
        if ( (unsigned int)v10 < *(_DWORD *)(v24 + 20) )
        {
          v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v24 + 24) + 8 * (v10 >> 8)) + 16LL * (unsigned __int8)v10 + 8);
        }
      }
      ++*(_DWORD *)(v5 + 8);
      if ( a2 == 5 )
      {
        v43 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 680);
        SessionState = W32GetSessionState();
        TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), 0, v43);
      }
      else if ( a2 == 16 )
      {
        v25 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 136);
        v26 = W32GetSessionState();
        TrackObjectReferenceIncrementFast(*(_QWORD *)(v26 + 88), 2u, v25);
      }
    }
    else
    {
      HIBYTE(v47) = 1;
    }
    v27 = *v9;
    v28 = *(_QWORD *)(v8 + 5672);
    if ( (unsigned int)v27 >= 0x10000 )
    {
      v29 = (unsigned __int16)v27;
      if ( *(_DWORD *)v28 <= 0x10000u )
      {
        v27 = (unsigned __int16)v27;
      }
      else
      {
        v30 = *(_QWORD *)(v28 + 16);
        v31 = *(_DWORD *)(v30 + 2056);
        if ( (unsigned __int16)v27 >= v31 + ((*(unsigned __int16 *)(v30 + 2) + 0xFFFF) << 16) )
        {
          v33 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v27 >= v31 )
          {
            v32 = *(_QWORD *)(v30 + 8LL * ((((unsigned __int16)v27 - v31) >> 16) + 1) + 8);
            v29 = -65536 * (((unsigned __int16)v27 - v31) >> 16) - v31 + (unsigned __int16)v27;
          }
          else
          {
            v32 = *(_QWORD *)(v30 + 8);
          }
          v33 = 0LL;
          if ( v29 < *(_DWORD *)(v32 + 20) )
          {
            v33 = *(_QWORD *)v32 + 24LL * v29;
          }
        }
        if ( *(unsigned __int8 *)(v33 + 13) == WORD1(v27) )
        {
          v27 = (unsigned __int16)v27;
        }
      }
    }
    v34 = *(_QWORD *)(v28 + 16);
    v35 = *(_DWORD *)(v34 + 2056);
    if ( (unsigned int)v27 >= v35 + ((*(unsigned __int16 *)(v34 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v27 >= v35
        ? (v36 = *(_QWORD *)(v34 + 8LL * ((((unsigned int)v27 - v35) >> 16) + 1) + 8),
           v27 = -65536 * (((unsigned int)v27 - v35) >> 16) - v35 + (unsigned int)v27)
        : (v36 = *(_QWORD *)(v34 + 8)),
          (unsigned int)v27 >= *(_DWORD *)(v36 + 20)) )
    {
      v37 = 0LL;
    }
    else
    {
      v37 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v36 + 24) + 8 * (v27 >> 8)) + 16LL * (unsigned __int8)v27 + 8);
    }
    v21 = (unsigned __int16)*v37 | (*v37 >> 8) & 0xFF0000;
    if ( v21 >= 0x10000 )
    {
      v38 = (unsigned __int16)*v37;
      if ( *(_DWORD *)v28 <= 0x10000u )
      {
        v21 = (unsigned __int16)*v37;
      }
      else
      {
        v39 = *(_QWORD *)(v28 + 16);
        v40 = *(_DWORD *)(v39 + 2056);
        if ( (unsigned __int16)*v37 >= v40 + ((*(unsigned __int16 *)(v39 + 2) + 0xFFFF) << 16) )
        {
          v42 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v37 >= v40 )
          {
            v41 = *(_QWORD *)(v39 + 8LL * ((((unsigned __int16)*v37 - v40) >> 16) + 1) + 8);
            v38 = -65536 * (((unsigned __int16)v21 - v40) >> 16) - v40 + (unsigned __int16)v21;
          }
          else
          {
            v41 = *(_QWORD *)(v39 + 8);
          }
          v42 = 0LL;
          if ( (unsigned int)v38 < *(_DWORD *)(v41 + 20) )
          {
            v42 = *(_QWORD *)v41 + 24 * v38;
          }
        }
        if ( *(unsigned __int8 *)(v42 + 13) == HIWORD(v21) )
        {
          v21 = (unsigned __int16)v21;
        }
      }
    }
    v17 = *(_QWORD *)(v28 + 16);
    v18 = *(_DWORD *)(v17 + 2056);
    if ( v21 < v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16) )
    {
      if ( v21 >= v18 )
      {
        v19 = *(_QWORD *)(v17 + 8LL * (((v21 - v18) >> 16) + 1) + 8);
        v21 += -65536 * ((v21 - v18) >> 16) - v18;
      }
      else
      {
        v19 = *(_QWORD *)(v17 + 8);
      }
      *(_BYTE *)(*(_QWORD *)v19 + 24LL * v21 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * ((unsigned __int64)v21 >> 8))
                   + 16LL * (unsigned __int8)v21),
        0);
      KeLeaveCriticalRegion();
    }
    v7 = 0;
    v45 = 0LL;
    v46 = 0;
    KeLeaveCriticalRegion();
  }
  if ( v7 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v45);
  }
  return v5;
}
