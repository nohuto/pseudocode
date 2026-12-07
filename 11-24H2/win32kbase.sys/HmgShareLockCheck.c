/*
 * XREFs of HmgShareLockCheck
 * Callers:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     bDeletePalette
 *     bDfbSurfacesMigrated
 *     bInitBRUSHOBJ
 *     bInitPALOBJ
 *     EngDeletePalette
 *     GreCreatePatternBrushInternal
 *     GreDCSelectPen
 *     GreSetBitmapOwner
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 */

__int64 __fastcall HmgShareLockCheck(__int64 a1, char a2)
{
  __int64 v2; // rbp
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r13
  unsigned int *v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  unsigned int v12; // r11d
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned int v16; // r8d
  __int64 v17; // r10
  unsigned int v19; // edx
  __int64 v20; // r9
  unsigned int v21; // r10d
  __int64 v22; // r8
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v23; // rbx
  __int64 SessionState; // rax
  unsigned int v25; // edx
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
  _DWORD *v36; // rax
  __int64 v37; // r9
  __int64 v38; // r10
  unsigned int v39; // r11d
  __int64 v40; // r10
  __int64 v41; // rax
  unsigned int *v42; // [rsp+20h] [rbp-48h] BYREF
  int v43; // [rsp+28h] [rbp-40h]
  __int16 v44; // [rsp+2Ch] [rbp-3Ch]
  __int64 v45; // [rsp+30h] [rbp-38h]

  v2 = 0LL;
  v42 = 0LL;
  v43 = 0;
  v4 = a1;
  v44 = 0;
  v45 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v42, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, 0);
  v6 = v45;
  if ( !v43 )
  {
    return v2;
  }
  v7 = v42;
  if ( *((_BYTE *)v42 + 14) == a2 && *((_WORD *)v42 + 6) == HIWORD(v4) )
  {
    v8 = *v42;
    v9 = *(_QWORD *)(v45 + 5672);
    if ( (unsigned int)v8 >= 0x10000 )
    {
      v10 = (unsigned __int16)v8;
      if ( *(_DWORD *)v9 <= 0x10000u )
      {
        v8 = (unsigned __int16)v8;
      }
      else
      {
        v11 = *(_QWORD *)(v9 + 16);
        v12 = *(_DWORD *)(v11 + 2056);
        if ( (unsigned __int16)v8 >= v12 + ((*(unsigned __int16 *)(v11 + 2) + 0xFFFF) << 16) )
        {
          v14 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v8 >= v12 )
          {
            v13 = *(_QWORD *)(v11 + 8LL * ((((unsigned __int16)v8 - v12) >> 16) + 1) + 8);
            v10 = -65536 * (((unsigned __int16)v8 - v12) >> 16) - v12 + (unsigned __int16)v8;
          }
          else
          {
            v13 = *(_QWORD *)(v11 + 8);
          }
          v14 = 0LL;
          if ( v10 < *(_DWORD *)(v13 + 20) )
          {
            v14 = *(_QWORD *)v13 + 24LL * v10;
          }
        }
        v5 = *(unsigned __int8 *)(v14 + 13);
        if ( (_DWORD)v5 == WORD1(v8) )
        {
          v8 = (unsigned __int16)v8;
        }
      }
    }
    v20 = *(_QWORD *)(v9 + 16);
    v21 = *(_DWORD *)(v20 + 2056);
    if ( (unsigned int)v8 < v21 + ((*(unsigned __int16 *)(v20 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v8 >= v21 )
      {
        v5 = (((unsigned int)v8 - v21) >> 16) + 1;
        v22 = *(_QWORD *)(v20 + 8 * v5 + 8);
        v8 = -65536 * (((unsigned int)v8 - v21) >> 16) - v21 + (unsigned int)v8;
      }
      else
      {
        v22 = *(_QWORD *)(v20 + 8);
      }
      if ( (unsigned int)v8 < *(_DWORD *)(v22 + 20) )
      {
        v5 = 2LL * (unsigned __int8)v8;
        v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v22 + 24) + 8 * (v8 >> 8)) + 16LL * (unsigned __int8)v8 + 8);
      }
    }
    ++*(_DWORD *)(v2 + 8);
    if ( a2 == 5 )
    {
      v23 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 680);
      SessionState = W32GetSessionState(v5);
      v25 = 0;
      goto LABEL_28;
    }
    if ( a2 == 16 )
    {
      v23 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 136);
      SessionState = W32GetSessionState(v5);
      v25 = 2;
LABEL_28:
      TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), v25, v23);
    }
  }
  v26 = *v7;
  v27 = *(_QWORD *)(v6 + 5672);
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
  v19 = (unsigned __int16)*v36 | (*v36 >> 8) & 0xFF0000;
  if ( v19 >= 0x10000 )
  {
    v37 = (unsigned __int16)*v36;
    if ( *(_DWORD *)v27 <= 0x10000u )
    {
      v19 = (unsigned __int16)*v36;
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
          v37 = -65536 * (((unsigned __int16)v19 - v39) >> 16) - v39 + (unsigned __int16)v19;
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
      if ( *(unsigned __int8 *)(v41 + 13) == HIWORD(v19) )
      {
        v19 = (unsigned __int16)v19;
      }
    }
  }
  v15 = *(_QWORD *)(v27 + 16);
  v16 = *(_DWORD *)(v15 + 2056);
  if ( v19 < v16 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16) )
  {
    if ( v19 >= v16 )
    {
      v17 = *(_QWORD *)(v15 + 8LL * (((v19 - v16) >> 16) + 1) + 8);
      v19 += -65536 * ((v19 - v16) >> 16) - v16;
    }
    else
    {
      v17 = *(_QWORD *)(v15 + 8);
    }
    *(_BYTE *)(*(_QWORD *)v17 + 24LL * v19 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v17 + 24) + 8 * ((unsigned __int64)v19 >> 8)) + 16LL * (unsigned __int8)v19),
      0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegion();
  return v2;
}
