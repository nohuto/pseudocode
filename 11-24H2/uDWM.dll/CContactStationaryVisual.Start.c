/*
 * XREFs of ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 * Callers:
 *     ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?GetBoundedContactWidth@CContactManager@@QEAAHHUtagPOINT@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CContactStationaryVisual::Start(__int64 a1, unsigned int a2, POINT *a3, _DWORD *a4, char a5)
{
  __int64 v6; // rax
  __int128 v9; // xmm1
  __int64 v10; // xmm0_8
  int v11; // ecx
  void *Theme; // rax
  struct CBitmapSource ***v13; // r14
  int BitmapsFromAtlasImageStrip; // eax
  int v15; // ebp
  DWORD v16; // r9d
  unsigned int v17; // eax
  float v19; // xmm0_4
  CTimelineBase *v20; // rcx
  CTimelineBase *v21; // rcx
  CBaseObject *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  POINT v25; // r8
  CContactManager *v26; // rcx
  int v27; // edx
  int BoundedContactWidth; // eax
  struct tagSIZE *v29; // rbx
  int v30; // eax
  __int64 cx; // kr00_8
  int v32; // ebx
  struct CBitmapSource **v33; // rax
  struct CBitmapSource *v34; // rdx
  double v35; // xmm1_8
  float v36; // xmm1_4
  int v37; // eax
  __m128i v38; // xmm0
  int v39; // ecx

  *(_DWORD *)(a1 + 376) = a2;
  v6 = 44LL * (int)a2;
  v9 = *(_OWORD *)((char *)&csadAnimData + v6 + 16);
  *(_OWORD *)(a1 + 268) = *(_OWORD *)((char *)&csadAnimData + v6);
  v10 = *(_QWORD *)((char *)&csadAnimData + v6 + 32);
  LODWORD(v6) = *(_DWORD *)((char *)&csadAnimData + v6 + 40);
  *(_OWORD *)(a1 + 284) = v9;
  *(_QWORD *)(a1 + 300) = v10;
  *(_DWORD *)(a1 + 308) = v6;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer((__int64)&csadAnimData, &UdwmContactStationaryVisual_Start, a2);
  }
  v11 = *(_DWORD *)(a1 + 268);
  if ( v11 == 1
    && *(_DWORD *)(a1 + 272) == 2
    && *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20) + 324LL) )
  {
    *(_DWORD *)(a1 + 272) = 7;
    *(_DWORD *)(a1 + 280) = 1;
  }
  Theme = (void *)CDesktopManager::GetTheme(v11);
  v13 = (struct CBitmapSource ***)(a1 + 344);
  BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                 Theme,
                                 *(_DWORD *)(a1 + 272),
                                 *(_DWORD *)(a1 + 280),
                                 0LL,
                                 a1 + 344);
  v15 = BitmapsFromAtlasImageStrip;
  if ( BitmapsFromAtlasImageStrip < 0 )
  {
    v16 = BitmapsFromAtlasImageStrip;
    v17 = 99;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, v17, 0LL);
    CContactStationaryVisual::Stop((CTimelineBase **)a1);
    return (unsigned int)v15;
  }
  if ( a5 )
  {
    v19 = FLOAT_0_050000001;
  }
  else
  {
    v19 = 0.0;
  }
  v20 = *(CTimelineBase **)(a1 + 312);
  *(float *)(a1 + 380) = v19;
  if ( v20 )
  {
    CTimelineBase::Release(v20);
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  v21 = *(CTimelineBase **)(a1 + 320);
  if ( v21 )
  {
    CTimelineBase::Release(v21);
    *(_QWORD *)(a1 + 320) = 0LL;
  }
  v22 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( !a5 )
  {
    if ( v22 )
    {
      v24 = CTimeline<float>::CTimeline<float>(v22, *(float *)(a1 + 276), 0.0, 1.0, *(_DWORD *)(a1 + 304));
      *(_QWORD *)(a1 + 312) = v24;
      if ( v24 )
      {
        goto LABEL_24;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    v16 = -2147024882;
    v17 = 122;
    v15 = -2147024882;
    goto LABEL_9;
  }
  if ( !v22 )
  {
    *(_QWORD *)(a1 + 320) = 0LL;
    goto LABEL_40;
  }
  v23 = CTimeline<float>::CTimeline<float>(v22, *(float *)(a1 + 380), 0.0, 1.0, 0);
  *(_QWORD *)(a1 + 320) = v23;
  if ( !v23 )
  {
LABEL_40:
    v16 = -2147024882;
    v17 = 117;
    v15 = -2147024882;
    goto LABEL_9;
  }
LABEL_24:
  v15 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 125;
    goto LABEL_9;
  }
  v25 = *a3;
  v26 = (CContactManager *)*(unsigned int *)(a1 + 308);
  *(POINT *)(a1 + 256) = *a3;
  if ( ((unsigned __int8)v26 & 8) != 0 )
  {
    v29 = (struct tagSIZE *)(a1 + 336);
    v36 = *(float *)(a1 + 296);
    *(_QWORD *)(a1 + 336) = *((_QWORD *)**v13 + 3);
    v37 = (int)(float)((float)*(int *)(a1 + 336) * v36);
    v38 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 340));
    *(_DWORD *)(a1 + 336) = v37;
    v39 = (int)(float)(_mm_cvtepi32_ps(v38).m128_f32[0] * v36);
    *(_DWORD *)(a1 + 340) = v39;
    if ( v37 < 1 )
    {
      v29->cx = 1;
    }
    if ( v39 < 1 )
    {
      *(_DWORD *)(a1 + 340) = 1;
    }
  }
  else if ( ((unsigned __int8)v26 & 4) != 0 )
  {
    if ( !a4 )
    {
      v15 = -2147024809;
      v17 = 149;
      v16 = -2147024809;
      goto LABEL_9;
    }
    v27 = a4[3] - a4[1];
    if ( a4[2] - *a4 <= v27 )
    {
      v27 = a4[2] - *a4;
    }
    BoundedContactWidth = CContactManager::GetBoundedContactWidth(v26, v27, v25);
    *(_DWORD *)(a1 + 264) = BoundedContactWidth;
    v29 = (struct tagSIZE *)(a1 + 336);
    v30 = (int)(float)((float)BoundedContactWidth * *(float *)(a1 + 296));
    *(_DWORD *)(a1 + 336) = v30;
    if ( v30 < 1 )
    {
      v29->cx = 1;
      v30 = 1;
    }
    *(_DWORD *)(a1 + 340) = v30;
  }
  else
  {
    v29 = (struct tagSIZE *)(a1 + 336);
    *(_QWORD *)(a1 + 336) = *((_QWORD *)**v13 + 3);
  }
  CVisual::SetSize(*(CVisual **)(a1 + 328), v29);
  cx = v29->cx;
  v32 = a3->y - *(_DWORD *)(a1 + 340) / 2;
  CVisual::SetInsetFromParentLeft(*(CVisual **)(a1 + 328), a3->x - cx / 2);
  CVisual::SetInsetFromParentTop(*(CVisual **)(a1 + 328), v32);
  v33 = *v13;
  if ( (*(_DWORD *)(a1 + 308) & 1) != 0 )
  {
    v34 = *v33;
  }
  else
  {
    v34 = v33[*(unsigned int *)(a1 + 284)];
  }
  CImage::SetBitmapSource(*(CImage **)(a1 + 328), v34);
  if ( a5 )
  {
    v35 = 0.0;
  }
  else if ( (*(_DWORD *)(a1 + 308) & 2) != 0 )
  {
    v35 = *(float *)(a1 + 288);
  }
  else
  {
    v35 = DOUBLE_1_0;
  }
  CVisual::SetOpacity((CVisual *)a1, v35);
  return (unsigned int)v15;
}
