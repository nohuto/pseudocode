/*
 * XREFs of ?HmgShareLockCheck2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 * Callers:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     GreDCSelectBrush
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct _BASEOBJECT *__fastcall HmgShareLockCheck2(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ *a2, char a3)
{
  __int16 v4; // edi^2
  __int64 v5; // rsi
  int v6; // ebx
  unsigned int *v7; // r14
  struct Gre::Base::SESSION_GLOBALS *v8; // r15
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // r10
  unsigned int v13; // r11d
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned int v17; // r8d
  __int64 v18; // r10
  unsigned int v20; // eax
  __int64 v21; // r9
  unsigned int v22; // r10d
  __int64 v23; // r8
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v24; // rbx
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // r9d
  __int64 v29; // r10
  unsigned int v30; // r11d
  __int64 v31; // r10
  __int64 v32; // rax
  __int64 v33; // r9
  unsigned int v34; // r11d
  __int64 v35; // r10
  _DWORD *v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r10
  unsigned int v39; // r11d
  __int64 v40; // r10
  __int64 v41; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v42; // rbx
  __int64 SessionState; // rax
  unsigned int *v44; // [rsp+20h] [rbp-48h] BYREF
  int v45; // [rsp+28h] [rbp-40h]
  __int16 v46; // [rsp+2Ch] [rbp-3Ch]
  struct Gre::Base::SESSION_GLOBALS *v47; // [rsp+30h] [rbp-38h]

  v4 = WORD1(a2);
  v47 = a1;
  v44 = 0LL;
  v5 = 0LL;
  v45 = 0;
  v46 = 0;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v44, (unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000, 0);
  v6 = v45;
  if ( v45 )
  {
    v7 = v44;
    v8 = v47;
    if ( *((_BYTE *)v44 + 14) == a3 && *((_WORD *)v44 + 6) == v4 )
    {
      v9 = *v44;
      v10 = *((_QWORD *)v47 + 709);
      if ( (unsigned int)v9 >= 0x10000 )
      {
        v11 = (unsigned __int16)v9;
        if ( *(_DWORD *)v10 <= 0x10000u )
        {
          v9 = (unsigned __int16)v9;
        }
        else
        {
          v12 = *(_QWORD *)(v10 + 16);
          v13 = *(_DWORD *)(v12 + 2056);
          if ( (unsigned __int16)v9 >= v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16) )
          {
            v15 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v9 >= v13 )
            {
              v14 = *(_QWORD *)(v12 + 8LL * ((((unsigned __int16)v9 - v13) >> 16) + 1) + 8);
              v11 = -65536 * (((unsigned __int16)v9 - v13) >> 16) - v13 + (unsigned __int16)v9;
            }
            else
            {
              v14 = *(_QWORD *)(v12 + 8);
            }
            v15 = 0LL;
            if ( v11 < *(_DWORD *)(v14 + 20) )
            {
              v15 = *(_QWORD *)v14 + 24LL * v11;
            }
          }
          if ( *(unsigned __int8 *)(v15 + 13) == WORD1(v9) )
          {
            v9 = (unsigned __int16)v9;
          }
        }
      }
      v21 = *(_QWORD *)(v10 + 16);
      v22 = *(_DWORD *)(v21 + 2056);
      if ( (unsigned int)v9 < v22 + ((*(unsigned __int16 *)(v21 + 2) + 0xFFFF) << 16) )
      {
        if ( (unsigned int)v9 >= v22 )
        {
          v23 = *(_QWORD *)(v21 + 8LL * ((((unsigned int)v9 - v22) >> 16) + 1) + 8);
          v9 = -65536 * (((unsigned int)v9 - v22) >> 16) - v22 + (unsigned int)v9;
        }
        else
        {
          v23 = *(_QWORD *)(v21 + 8);
        }
        if ( (unsigned int)v9 < *(_DWORD *)(v23 + 20) )
        {
          v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v23 + 24) + 8 * (v9 >> 8)) + 16LL * (unsigned __int8)v9 + 8);
        }
      }
      ++*(_DWORD *)(v5 + 8);
      if ( a3 == 5 )
      {
        v42 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 680);
        SessionState = W32GetSessionState();
        TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), 0, v42);
      }
      else if ( a3 == 16 )
      {
        v24 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 136);
        v25 = W32GetSessionState();
        TrackObjectReferenceIncrementFast(*(_QWORD *)(v25 + 88), 2u, v24);
      }
    }
    else
    {
      HIBYTE(v46) = 1;
    }
    v26 = *v7;
    v27 = *((_QWORD *)v8 + 709);
    if ( (unsigned int)v26 >= 0x10000 )
    {
      v28 = (unsigned __int16)v26;
      if ( *(_DWORD *)v27 <= 0x10000u )
      {
        v26 = (unsigned __int16)v26;
      }
      else
      {
        v29 = *(_QWORD *)(v27 + 16);
        v30 = *(_DWORD *)(v29 + 2056);
        if ( (unsigned __int16)v26 >= v30 + ((*(unsigned __int16 *)(v29 + 2) + 0xFFFF) << 16) )
        {
          v32 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v26 >= v30 )
          {
            v31 = *(_QWORD *)(v29 + 8LL * ((((unsigned __int16)v26 - v30) >> 16) + 1) + 8);
            v28 = -65536 * (((unsigned __int16)v26 - v30) >> 16) - v30 + (unsigned __int16)v26;
          }
          else
          {
            v31 = *(_QWORD *)(v29 + 8);
          }
          v32 = 0LL;
          if ( v28 < *(_DWORD *)(v31 + 20) )
          {
            v32 = *(_QWORD *)v31 + 24LL * v28;
          }
        }
        if ( *(unsigned __int8 *)(v32 + 13) == WORD1(v26) )
        {
          v26 = (unsigned __int16)v26;
        }
      }
    }
    v33 = *(_QWORD *)(v27 + 16);
    v34 = *(_DWORD *)(v33 + 2056);
    if ( (unsigned int)v26 >= v34 + ((*(unsigned __int16 *)(v33 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v26 >= v34
        ? (v35 = *(_QWORD *)(v33 + 8LL * ((((unsigned int)v26 - v34) >> 16) + 1) + 8),
           v26 = -65536 * (((unsigned int)v26 - v34) >> 16) - v34 + (unsigned int)v26)
        : (v35 = *(_QWORD *)(v33 + 8)),
          (unsigned int)v26 >= *(_DWORD *)(v35 + 20)) )
    {
      v36 = 0LL;
    }
    else
    {
      v36 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v35 + 24) + 8 * (v26 >> 8)) + 16LL * (unsigned __int8)v26 + 8);
    }
    v20 = (unsigned __int16)*v36 | (*v36 >> 8) & 0xFF0000;
    if ( v20 >= 0x10000 )
    {
      v37 = (unsigned __int16)*v36;
      if ( *(_DWORD *)v27 <= 0x10000u )
      {
        v20 = (unsigned __int16)*v36;
      }
      else
      {
        v38 = *(_QWORD *)(v27 + 16);
        v39 = *(_DWORD *)(v38 + 2056);
        if ( (unsigned __int16)*v36 >= v39 + ((*(unsigned __int16 *)(v38 + 2) + 0xFFFF) << 16) )
        {
          v41 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v36 >= v39 )
          {
            v40 = *(_QWORD *)(v38 + 8LL * ((((unsigned __int16)*v36 - v39) >> 16) + 1) + 8);
            v37 = -65536 * (((unsigned __int16)v20 - v39) >> 16) - v39 + (unsigned __int16)v20;
          }
          else
          {
            v40 = *(_QWORD *)(v38 + 8);
          }
          v41 = 0LL;
          if ( (unsigned int)v37 < *(_DWORD *)(v40 + 20) )
          {
            v41 = *(_QWORD *)v40 + 24 * v37;
          }
        }
        if ( *(unsigned __int8 *)(v41 + 13) == HIWORD(v20) )
        {
          v20 = (unsigned __int16)v20;
        }
      }
    }
    v16 = *(_QWORD *)(v27 + 16);
    v17 = *(_DWORD *)(v16 + 2056);
    if ( v20 < v17 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16) )
    {
      if ( v20 >= v17 )
      {
        v18 = *(_QWORD *)(v16 + 8LL * (((v20 - v17) >> 16) + 1) + 8);
        v20 += -65536 * ((v20 - v17) >> 16) - v17;
      }
      else
      {
        v18 = *(_QWORD *)(v16 + 8);
      }
      *(_BYTE *)(*(_QWORD *)v18 + 24LL * v20 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8 * ((unsigned __int64)v20 >> 8))
                   + 16LL * (unsigned __int8)v20),
        0);
      KeLeaveCriticalRegion();
    }
    v6 = 0;
    v44 = 0LL;
    v45 = 0;
    KeLeaveCriticalRegion();
  }
  if ( v6 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v44);
  }
  return (struct _BASEOBJECT *)v5;
}
