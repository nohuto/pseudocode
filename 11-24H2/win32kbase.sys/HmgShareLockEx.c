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

__int64 __fastcall HmgShareLockEx(__int64 a1, char a2, char a3)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r13
  unsigned int *v10; // r14
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // r10
  unsigned int v15; // r11d
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  unsigned int v19; // r8d
  __int64 v20; // r10
  unsigned int v22; // eax
  __int64 v23; // r8
  unsigned int v24; // r9d
  __int64 v25; // r10
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v26; // rbx
  __int64 v27; // rax
  unsigned __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // r9d
  __int64 v31; // r10
  unsigned int v32; // r11d
  __int64 v33; // r10
  __int64 v34; // rax
  __int64 v35; // r9
  unsigned int v36; // r10d
  __int64 v37; // r11
  _DWORD *v38; // rcx
  __int64 v39; // r9
  __int64 v40; // r10
  unsigned int v41; // r11d
  __int64 v42; // r10
  __int64 v43; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v44; // rbx
  __int64 SessionState; // rax
  unsigned int *v46; // [rsp+20h] [rbp-48h] BYREF
  int v47; // [rsp+28h] [rbp-40h]
  __int16 v48; // [rsp+2Ch] [rbp-3Ch]
  __int64 v49; // [rsp+30h] [rbp-38h]

  v4 = a1;
  v5 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v48 = 0;
  v49 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v46, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, a3 | 1);
  v8 = v47;
  if ( v47 )
  {
    v9 = v49;
    v10 = v46;
    if ( *((_BYTE *)v46 + 14) == a2 && *((_WORD *)v46 + 6) == HIWORD(v4) )
    {
      v11 = *v46;
      v12 = *(_QWORD *)(v49 + 5672);
      if ( (unsigned int)v11 >= 0x10000 )
      {
        v13 = (unsigned __int16)v11;
        if ( *(_DWORD *)v12 <= 0x10000u )
        {
          v11 = (unsigned __int16)v11;
        }
        else
        {
          v14 = *(_QWORD *)(v12 + 16);
          v15 = *(_DWORD *)(v14 + 2056);
          if ( (unsigned __int16)v11 >= v15 + ((*(unsigned __int16 *)(v14 + 2) + 0xFFFF) << 16) )
          {
            v17 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v11 >= v15 )
            {
              v16 = *(_QWORD *)(v14 + 8LL * ((((unsigned __int16)v11 - v15) >> 16) + 1) + 8);
              v13 = -65536 * (((unsigned __int16)v11 - v15) >> 16) - v15 + (unsigned __int16)v11;
            }
            else
            {
              v16 = *(_QWORD *)(v14 + 8);
            }
            v17 = 0LL;
            if ( v13 < *(_DWORD *)(v16 + 20) )
            {
              v17 = *(_QWORD *)v16 + 24LL * v13;
            }
          }
          v7 = *(unsigned __int8 *)(v17 + 13);
          if ( (_DWORD)v7 == WORD1(v11) )
          {
            v11 = (unsigned __int16)v11;
          }
        }
      }
      v23 = *(_QWORD *)(v12 + 16);
      v24 = *(_DWORD *)(v23 + 2056);
      if ( (unsigned int)v11 < v24 + ((*(unsigned __int16 *)(v23 + 2) + 0xFFFF) << 16) )
      {
        if ( (unsigned int)v11 >= v24 )
        {
          v7 = (((unsigned int)v11 - v24) >> 16) + 1;
          v25 = *(_QWORD *)(v23 + 8 * v7 + 8);
          v11 = -65536 * (((unsigned int)v11 - v24) >> 16) - v24 + (unsigned int)v11;
        }
        else
        {
          v25 = *(_QWORD *)(v23 + 8);
        }
        if ( (unsigned int)v11 < *(_DWORD *)(v25 + 20) )
        {
          v7 = 2LL * (unsigned __int8)v11;
          v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v25 + 24) + 8 * (v11 >> 8)) + 16LL * (unsigned __int8)v11 + 8);
        }
      }
      ++*(_DWORD *)(v5 + 8);
      if ( a2 == 5 )
      {
        v44 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 680);
        SessionState = W32GetSessionState(v7);
        TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), 0, v44);
      }
      else if ( a2 == 16 )
      {
        v26 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 136);
        v27 = W32GetSessionState(v7);
        TrackObjectReferenceIncrementFast(*(_QWORD *)(v27 + 88), 2u, v26);
      }
    }
    else
    {
      HIBYTE(v48) = 1;
    }
    v28 = *v10;
    v29 = *(_QWORD *)(v9 + 5672);
    if ( (unsigned int)v28 >= 0x10000 )
    {
      v30 = (unsigned __int16)v28;
      if ( *(_DWORD *)v29 <= 0x10000u )
      {
        v28 = (unsigned __int16)v28;
      }
      else
      {
        v31 = *(_QWORD *)(v29 + 16);
        v32 = *(_DWORD *)(v31 + 2056);
        if ( (unsigned __int16)v28 >= v32 + ((*(unsigned __int16 *)(v31 + 2) + 0xFFFF) << 16) )
        {
          v34 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v28 >= v32 )
          {
            v33 = *(_QWORD *)(v31 + 8LL * ((((unsigned __int16)v28 - v32) >> 16) + 1) + 8);
            v30 = -65536 * (((unsigned __int16)v28 - v32) >> 16) - v32 + (unsigned __int16)v28;
          }
          else
          {
            v33 = *(_QWORD *)(v31 + 8);
          }
          v34 = 0LL;
          if ( v30 < *(_DWORD *)(v33 + 20) )
          {
            v34 = *(_QWORD *)v33 + 24LL * v30;
          }
        }
        if ( *(unsigned __int8 *)(v34 + 13) == WORD1(v28) )
        {
          v28 = (unsigned __int16)v28;
        }
      }
    }
    v35 = *(_QWORD *)(v29 + 16);
    v36 = *(_DWORD *)(v35 + 2056);
    if ( (unsigned int)v28 >= v36 + ((*(unsigned __int16 *)(v35 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v28 >= v36
        ? (v37 = *(_QWORD *)(v35 + 8LL * ((((unsigned int)v28 - v36) >> 16) + 1) + 8),
           v28 = -65536 * (((unsigned int)v28 - v36) >> 16) - v36 + (unsigned int)v28)
        : (v37 = *(_QWORD *)(v35 + 8)),
          (unsigned int)v28 >= *(_DWORD *)(v37 + 20)) )
    {
      v38 = 0LL;
    }
    else
    {
      v38 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v37 + 24) + 8 * (v28 >> 8)) + 16LL * (unsigned __int8)v28 + 8);
    }
    v22 = (unsigned __int16)*v38 | (*v38 >> 8) & 0xFF0000;
    if ( v22 >= 0x10000 )
    {
      v39 = (unsigned __int16)*v38;
      if ( *(_DWORD *)v29 <= 0x10000u )
      {
        v22 = (unsigned __int16)*v38;
      }
      else
      {
        v40 = *(_QWORD *)(v29 + 16);
        v41 = *(_DWORD *)(v40 + 2056);
        if ( (unsigned __int16)*v38 >= v41 + ((*(unsigned __int16 *)(v40 + 2) + 0xFFFF) << 16) )
        {
          v43 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v38 >= v41 )
          {
            v42 = *(_QWORD *)(v40 + 8LL * ((((unsigned __int16)*v38 - v41) >> 16) + 1) + 8);
            v39 = -65536 * (((unsigned __int16)v22 - v41) >> 16) - v41 + (unsigned __int16)v22;
          }
          else
          {
            v42 = *(_QWORD *)(v40 + 8);
          }
          v43 = 0LL;
          if ( (unsigned int)v39 < *(_DWORD *)(v42 + 20) )
          {
            v43 = *(_QWORD *)v42 + 24 * v39;
          }
        }
        if ( *(unsigned __int8 *)(v43 + 13) == HIWORD(v22) )
        {
          v22 = (unsigned __int16)v22;
        }
      }
    }
    v18 = *(_QWORD *)(v29 + 16);
    v19 = *(_DWORD *)(v18 + 2056);
    if ( v22 < v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16) )
    {
      if ( v22 >= v19 )
      {
        v20 = *(_QWORD *)(v18 + 8LL * (((v22 - v19) >> 16) + 1) + 8);
        v22 += -65536 * ((v22 - v19) >> 16) - v19;
      }
      else
      {
        v20 = *(_QWORD *)(v18 + 8);
      }
      *(_BYTE *)(*(_QWORD *)v20 + 24LL * v22 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * ((unsigned __int64)v22 >> 8))
                   + 16LL * (unsigned __int8)v22),
        0);
      KeLeaveCriticalRegion();
    }
    v8 = 0;
    v46 = 0LL;
    v47 = 0;
    KeLeaveCriticalRegion();
  }
  if ( v8 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v46);
  }
  return v5;
}
