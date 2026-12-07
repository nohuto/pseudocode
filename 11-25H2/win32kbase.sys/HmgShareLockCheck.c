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

__int64 __fastcall HmgShareLockCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  char v5; // r14
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r13
  unsigned int *v9; // rsi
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
  unsigned int v21; // edx
  __int64 v22; // r9
  unsigned int v23; // r10d
  unsigned __int8 v24; // cl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v25; // rbx
  __int64 SessionState; // rax
  unsigned int v27; // edx
  unsigned __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // r9d
  __int64 v31; // r10
  unsigned int v32; // r11d
  __int64 v33; // r10
  __int64 v34; // rax
  __int64 v35; // r9
  unsigned int v36; // r11d
  __int64 v37; // r10
  _DWORD *v38; // rax
  __int64 v39; // r9
  __int64 v40; // r10
  unsigned int v41; // r11d
  __int64 v42; // r10
  __int64 v43; // rax
  unsigned int *v44; // [rsp+20h] [rbp-48h] BYREF
  int v45; // [rsp+28h] [rbp-40h]
  __int16 v46; // [rsp+2Ch] [rbp-3Ch]
  __int64 v47; // [rsp+30h] [rbp-38h]

  v4 = 0LL;
  v5 = a2;
  v45 = 0;
  v6 = a1;
  v46 = 0;
  v47 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4, 0LL) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v44, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, 0);
  v8 = v47;
  if ( !v45 )
  {
    return v4;
  }
  v9 = v44;
  if ( *((_BYTE *)v44 + 14) == v5 && *((_WORD *)v44 + 6) == HIWORD(v6) )
  {
    v10 = *v44;
    v11 = *(_QWORD *)(v47 + 5672);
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
        v7 = *(unsigned __int8 *)(v16 + 13);
        if ( (_DWORD)v7 == WORD1(v10) )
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
        v7 = (((unsigned int)v10 - v23) >> 16) + 1;
        v11 = *(_QWORD *)(v22 + 8 * v7 + 8);
        v10 = -65536 * (((unsigned int)v10 - v23) >> 16) - v23 + (unsigned int)v10;
      }
      else
      {
        v11 = *(_QWORD *)(v22 + 8);
      }
      if ( (unsigned int)v10 < *(_DWORD *)(v11 + 20) )
      {
        v24 = v10;
        v10 >>= 8;
        v7 = 2LL * v24;
        v4 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * v10) + 8 * v7 + 8);
      }
    }
    ++*(_DWORD *)(v4 + 8);
    if ( v5 == 5 )
    {
      v25 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 680);
      SessionState = W32GetSessionState(v7, v10, v11, v22, v44);
      v27 = 0;
      goto LABEL_28;
    }
    if ( v5 == 16 )
    {
      v25 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 136);
      SessionState = W32GetSessionState(v7, v10, v11, v22, v44);
      v27 = 2;
LABEL_28:
      TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), v27, v25);
    }
  }
  v28 = *v9;
  v29 = *(_QWORD *)(v8 + 5672);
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
  v21 = (unsigned __int16)*v38 | (*v38 >> 8) & 0xFF0000;
  if ( v21 >= 0x10000 )
  {
    v39 = (unsigned __int16)*v38;
    if ( *(_DWORD *)v29 <= 0x10000u )
    {
      v21 = (unsigned __int16)*v38;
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
          v39 = -65536 * (((unsigned __int16)v21 - v41) >> 16) - v41 + (unsigned __int16)v21;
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
      if ( *(unsigned __int8 *)(v43 + 13) == HIWORD(v21) )
      {
        v21 = (unsigned __int16)v21;
      }
    }
  }
  v17 = *(_QWORD *)(v29 + 16);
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
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * ((unsigned __int64)v21 >> 8)) + 16LL * (unsigned __int8)v21),
      0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegion();
  return v4;
}
