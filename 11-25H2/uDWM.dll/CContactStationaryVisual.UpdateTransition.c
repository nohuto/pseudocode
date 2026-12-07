/*
 * XREFs of ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTouchVisual@@UEAAJXZ
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CContactStationaryVisual::UpdateTransition(CContactStationaryVisual *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _BYTE *v5; // rbx
  char *v6; // rsi
  char *v7; // rbp
  struct tagSIZE *v8; // rbx
  float v9; // xmm0_4
  int v10; // eax
  __int64 cx; // kr00_8
  int v12; // ebx
  __int64 v13; // rcx
  CBaseObject *v14; // rax
  double v15; // xmm1_8
  float v16; // xmm0_4
  int v17; // ecx
  unsigned int v18; // eax
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm2_4
  int v23; // eax
  __m128i v24; // xmm0
  int v25; // ecx

  if ( !*((_QWORD *)this + 40) )
  {
    v5 = (char *)this + 308;
    v6 = (char *)this + 312;
    v7 = (char *)this + 308;
    if ( (*((_BYTE *)this + 308) & 1) != 0 )
    {
      v17 = *((_DWORD *)this + 92);
      v18 = (int)(float)((float)*(double *)(*(_QWORD *)v6 + 48LL) * (float)v17);
      if ( v18 >= v17 )
      {
        v18 = v17 - 1;
        v7 = (char *)this + 308;
      }
      CImage::SetBitmapSource(*((CImage **)this + 41), *(struct CBitmapSource **)(*((_QWORD *)this + 43) + 8LL * v18));
    }
    if ( (*v5 & 2) != 0 )
    {
      v16 = *(double *)(*(_QWORD *)v6 + 48LL);
      CVisual::SetOpacity(
        this,
        fmaxf(0.0, (float)((float)(*((float *)this + 73) - *((float *)this + 72)) * v16) + *((float *)this + 72)));
      v5 = v7;
    }
    if ( (*(_DWORD *)v5 & 8) != 0 )
    {
      v8 = (struct tagSIZE *)((char *)this + 336);
      v19 = *((float *)this + 74);
      v20 = *(double *)(*(_QWORD *)v6 + 48LL);
      v21 = (float)(*((float *)this + 75) - v19) * v20;
      *((_QWORD *)this + 42) = *(_QWORD *)(**((_QWORD **)this + 43) + 24LL);
      v22 = v21 + v19;
      v23 = (int)(float)((float)*((int *)this + 84) * v22);
      v24 = _mm_cvtsi32_si128(*((_DWORD *)this + 85));
      *((_DWORD *)this + 84) = v23;
      v25 = (int)(float)(_mm_cvtepi32_ps(v24).m128_f32[0] * v22);
      *((_DWORD *)this + 85) = v25;
      if ( v23 < 1 )
      {
        v8->cx = 1;
      }
      if ( v25 < 1 )
      {
        *((_DWORD *)this + 85) = 1;
      }
    }
    else
    {
      if ( (*(_DWORD *)v5 & 4) == 0 )
      {
        goto LABEL_3;
      }
      v8 = (struct tagSIZE *)((char *)this + 336);
      v9 = *(double *)(*(_QWORD *)v6 + 48LL);
      v10 = (int)(float)((float)((float)((float)(*((float *)this + 75) - *((float *)this + 74)) * v9)
                               + *((float *)this + 74))
                       * (float)*((int *)this + 66));
      *((_DWORD *)this + 84) = v10;
      if ( v10 < 1 )
      {
        v8->cx = 1;
        v10 = 1;
      }
      *((_DWORD *)this + 85) = v10;
    }
    CVisual::SetSize(*((CVisual **)this + 41), v8);
    cx = v8->cx;
    v12 = *((_DWORD *)this + 65) - *((_DWORD *)this + 85) / 2;
    CVisual::SetInsetFromParentLeft(*((CVisual **)this + 41), *((_DWORD *)this + 64) - cx / 2);
    CVisual::SetInsetFromParentTop(*((CVisual **)this + 41), v12);
    goto LABEL_3;
  }
  CVisual::SetOpacity(this, 0.0);
LABEL_3:
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 72) )
    {
      CContactStationaryVisual::Stop((CTimelineBase **)this);
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v13, &UdwmContactStationaryVisual_End, *((unsigned int *)this + 94));
      }
    }
  }
  v3 = *((_QWORD *)this + 40);
  if ( v3 && (*(_BYTE *)(v3 + 72) || (float)*(double *)(v3 + 48) == 1.0) )
  {
    CTimelineBase::Release((CTimelineBase *)v3);
    *((_QWORD *)this + 40) = 0LL;
    v14 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
    if ( v14 )
    {
      v14 = (CBaseObject *)CTimeline<float>::CTimeline<float>(
                             v14,
                             *((float *)this + 69),
                             0.0,
                             1.0,
                             *((_DWORD *)this + 76));
    }
    *((_QWORD *)this + 39) = v14;
    if ( (*((_BYTE *)this + 308) & 2) != 0 )
    {
      v15 = *((float *)this + 72);
    }
    else
    {
      v15 = DOUBLE_1_0;
    }
    CVisual::SetOpacity(this, v15);
  }
  return 0LL;
}
