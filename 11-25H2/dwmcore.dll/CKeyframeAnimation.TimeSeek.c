/*
 * XREFs of ?TimeSeek@CKeyframeAnimation@@AEAAJM@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?ConfigureTimer@KeyframeSequence@@QEAAXXZ
 *     ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CKeyframeAnimation::TimeSeek(CKeyframeAnimation *this, float a2)
{
  float v2; // xmm2_4
  char v3; // al
  int v4; // eax
  __int64 v5; // r9
  unsigned __int8 v6; // r10
  float AnimationTimeLength; // xmm0_4
  float v8; // xmm4_4
  int v9; // r8d
  int *v10; // rcx
  int v11; // edx
  int v12; // eax
  int v13; // xmm1_4
  char v14; // dl
  int v15; // eax
  __int64 v16; // r8
  bool v17; // cl
  char v18; // al
  __int64 v19; // rcx
  int v20; // r10d
  unsigned int v21; // ebx
  float v23; // xmm1_4

  v2 = a2;
  if ( a2 < 0.0 )
  {
    v21 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xA18u, 0LL);
  }
  else
  {
    v3 = *((_BYTE *)this + 545);
    if ( (v3 & 1) != 0 && (v3 & 2) == 0 )
    {
      v4 = *((_DWORD *)this + 112);
      if ( v4 > 0 )
      {
        v23 = a2 * 1000.0;
        if ( v23 > (float)v4 )
        {
          v2 = v2 - (float)((float)v4 / 1000.0);
        }
        else
        {
          v4 = (int)v23;
          v2 = 0.0;
        }
        *((_DWORD *)this + 113) = v4;
      }
      AnimationTimeLength = CKeyframeAnimation::GetAnimationTimeLength(this);
      v9 = *(_DWORD *)(v5 + 508);
      v10 = (int *)(v5 + 504);
      v11 = (int)(float)(v2 / AnimationTimeLength);
      if ( v9 >= 0 && (*v10 = v11, *(_DWORD *)(v5 + 512) = v9 - v11, v9 - v11 < 0) )
      {
        *(_DWORD *)(v5 + 512) = 0;
      }
      else
      {
        v9 = (int)(float)(v2 / AnimationTimeLength);
      }
      *v10 = v9;
      v12 = *(_DWORD *)(v5 + 536);
      v13 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      if ( v12 )
      {
        if ( v12 == 2 )
        {
          v14 = *(_BYTE *)(v5 + 545) >> 3;
          if ( ((unsigned __int8)v9 & v6) != 0 )
          {
            v14 = ~(*(_BYTE *)(v5 + 545) >> 3);
          }
        }
        else
        {
          v14 = 0;
        }
      }
      else
      {
        v14 = *(_BYTE *)(v5 + 545) >> 3;
      }
      v15 = *(_DWORD *)(v5 + 508);
      if ( v15 >= 0 && v9 == v15 && *(float *)(v5 + 516) != 1.0 )
      {
        v13 = *(_DWORD *)(v5 + 516);
      }
      *(_BYTE *)(*(_QWORD *)(v5 + 352) + 140LL) ^= (*(_BYTE *)(*(_QWORD *)(v5 + 352) + 140LL) ^ (8 * v14)) & 8;
      v16 = *(_QWORD *)(v5 + 352);
      v17 = v8 <= *(float *)(v5 + 488);
      v18 = *(_BYTE *)(v16 + 140) & 0xEF;
      *(_BYTE *)(v16 + 96) = v8 > *(float *)(v5 + 488);
      *(_BYTE *)(v16 + 140) = v18 | (v17 - v6) & 0x10;
      *(_DWORD *)(*(_QWORD *)(v5 + 352) + 132LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 352) + 136LL) = v13;
      KeyframeSequence::ConfigureTimer(*(KeyframeSequence **)(v5 + 352));
      *(_DWORD *)(v19 + 92) = v20;
    }
    return 0;
  }
  return v21;
}
