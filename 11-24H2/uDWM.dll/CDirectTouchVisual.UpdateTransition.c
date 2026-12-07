/*
 * XREFs of ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTouchVisual@@UEAAJXZ
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopDownDelayTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 */

__int64 __fastcall CDirectTouchVisual::UpdateTransition(CDirectTouchVisual *this)
{
  float v2; // xmm8_4
  float v3; // xmm6_4
  __int64 v4; // rax
  _BYTE *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rax
  int v13; // ecx
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float v17; // xmm3_4
  CBaseObject *v18; // rax

  v2 = FLOAT_1_0;
  if ( *((_QWORD *)this + 44) )
  {
    goto LABEL_2;
  }
  v12 = *((_QWORD *)this + 42);
  if ( v12 )
  {
    v13 = *((_DWORD *)this + 82);
    if ( *(_BYTE *)(v12 + 72) )
    {
      if ( (v13 & 8) != 0 )
      {
        v3 = FLOAT_1_0;
        goto LABEL_14;
      }
    }
    else if ( (v13 & 1) != 0 )
    {
      v3 = (float)((float)*(double *)(v12 + 48) * (float)(1.0 - *((float *)this + 76))) + *((float *)this + 76);
LABEL_14:
      v14 = *((float *)this + 73);
      v15 = *((float *)this + 79);
      v16 = *(double *)(v12 + 48);
      if ( v14 >= v16 )
      {
        v17 = (float)((float)(v15 - *((float *)this + 78)) * (float)(v16 / v14)) + *((float *)this + 78);
      }
      else
      {
        v17 = (float)((float)((float)(v16 - v14) / *((float *)this + 74)) * (float)(*((float *)this + 80) - v15)) + v15;
      }
      CDirectTouchVisual::UpdateLocationWithScalar(
        this,
        (const struct tagPOINT *)this + 32,
        (const struct tagRECT *)((char *)this + 264),
        v17);
      goto LABEL_3;
    }
    v3 = 0.0;
    goto LABEL_14;
  }
  if ( (*((_BYTE *)this + 328) & 8) == 0 )
  {
LABEL_2:
    v3 = 0.0;
    goto LABEL_3;
  }
  v3 = FLOAT_1_0;
LABEL_3:
  v4 = *((_QWORD *)this + 43);
  v5 = (char *)this + 360;
  if ( v4 )
  {
    v2 = *(double *)(v4 + 48);
  }
  else if ( *v5 )
  {
    v2 = 0.0;
  }
  CVisual::SetOpacity(this, (float)(v2 * v3));
  v8 = *((_QWORD *)this + 42);
  if ( v8 && *(_BYTE *)(v8 + 72) )
  {
    CDirectTouchVisual::StopDownTimeline(this, v6, v7);
  }
  v9 = *((_QWORD *)this + 43);
  if ( v9 && *(_BYTE *)(v9 + 72) )
  {
    *v5 = 1;
    CDirectTouchVisual::StopFadeTimeline(this);
  }
  v10 = *((_QWORD *)this + 44);
  if ( v10 && *(_BYTE *)(v10 + 72) )
  {
    CDirectTouchVisual::StopDownDelayTimeline(this);
    v18 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
    if ( v18 )
    {
      v18 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v18, *((float *)this + 72), 0.0, 1.0, 0);
    }
    *((_QWORD *)this + 42) = v18;
  }
  if ( !*((_QWORD *)this + 42) && !*((_QWORD *)this + 43) && !*((_QWORD *)this + 44) )
  {
    CDirectTouchVisual::StopTimer(this, v6, v7);
  }
  return 0LL;
}
