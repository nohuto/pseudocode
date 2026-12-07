/*
 * XREFs of ?Play@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?ConfigureTimer@KeyframeSequence@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessExpressionKeyFrames@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?SortKeyFrames@KeyframeSequence@@AEAAXXZ
 *     ModuleFailFastForHRESULT
 */

void __fastcall CKeyframeAnimation::Play(CKeyframeAnimation *this, struct CExpressionValueStack *a2)
{
  unsigned __int8 v2; // r8
  char v5; // al
  __int64 v6; // rbx
  char v7; // r8
  int v8; // eax
  int v9; // xmm2_4
  char v10; // r8
  char v11; // cl
  __int64 v12; // r8
  char v13; // al
  __int64 v14; // rbp
  char v15; // al
  char v16; // cl
  unsigned int v17; // esi
  unsigned int v18; // eax
  float v19; // xmm1_4
  bool v20; // r8
  int v21; // ecx
  int v22; // edx
  float v23; // xmm1_4
  int v24; // eax
  unsigned int v25; // r8d
  char v26; // dl
  int v27; // ecx
  unsigned int v28; // edx
  unsigned int i; // r10d
  int v30; // ecx
  signed __int32 v31; // eax
  DWORD v32; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_BYTE *)this + 545);
  if ( (v2 & 1) == 0 )
  {
    v8 = *((_DWORD *)this + 134);
    v9 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    *((_DWORD *)this + 126) = 0;
    if ( !v8 || v8 == 2 )
    {
      v10 = v2 >> 3;
    }
    else
    {
      v10 = 0;
    }
    if ( !*((_DWORD *)this + 127) && *((float *)this + 129) != 1.0 )
    {
      v9 = *((_DWORD *)this + 129);
    }
    *(_BYTE *)(*((_QWORD *)this + 44) + 140LL) ^= (*(_BYTE *)(*((_QWORD *)this + 44) + 140LL) ^ (8 * v10)) & 8;
    v11 = 16;
    v12 = *((_QWORD *)this + 44);
    v13 = *(_BYTE *)(v12 + 140);
    if ( *((float *)this + 122) >= 0.0 )
    {
      v11 = 0;
    }
    *(_BYTE *)(v12 + 96) = *((float *)this + 122) < 0.0;
    *(_BYTE *)(v12 + 140) = v13 & 0xEF | v11;
    *(_DWORD *)(*((_QWORD *)this + 44) + 132LL) = 0;
    *(_DWORD *)(*((_QWORD *)this + 44) + 136LL) = v9;
    v14 = *((_QWORD *)this + 44);
    v15 = *(_BYTE *)(v14 + 140);
    if ( (v15 & 1) == 0 )
    {
      KeyframeSequence::SortKeyFrames(*((void ***)this + 44));
      KeyframeSequence::ConfigureTimer((KeyframeSequence *)v14);
      v28 = *(_DWORD *)(v14 + 112);
      for ( i = 0; i < v28; ++i )
      {
        v30 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 104) + 24LL * i + 8) + 20LL);
        if ( v30 != 1 && (unsigned int)(v30 - 2) >= 2 )
        {
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
      }
      v15 = *(_BYTE *)(v14 + 140) | 1;
    }
    *(_BYTE *)(v14 + 140) = v15 | 2;
    v16 = *((_BYTE *)this + 544);
    *((_BYTE *)this + 544) = v16 | 0x80;
    *((_BYTE *)this + 545) = *((_BYTE *)this + 545) & 0xFC | 1;
    *((_DWORD *)this + 128) = *((_DWORD *)this + 127);
    if ( (v16 & 0x20) == 0 )
    {
      if ( *((_DWORD *)this + 57) != 4 )
      {
        *((_DWORD *)this + 57) = 4;
      }
      if ( *((_DWORD *)this + 113) >= *((_DWORD *)this + 112) && (v16 & 8) == 0 )
      {
        CKeyframeAnimation::ProcessExpressionKeyFrames(this, a2);
        if ( (*((_BYTE *)this + 545) & 0x20) != 0 )
        {
          v31 = CKeyframeAnimation::SampleStartingValue(this);
          v32 = v31;
          if ( v31 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x917u, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x78Bu, 0LL);
            *((_BYTE *)this + 545) |= 4u;
            return;
          }
        }
        *((_BYTE *)this + 544) |= 8u;
      }
    }
    *((_BYTE *)this + 545) |= 4u;
    return;
  }
  v5 = *((_BYTE *)this + 544);
  if ( v5 >= 0 && (v2 & 2) == 0 )
  {
    v6 = *((_QWORD *)this + 44);
    *((_BYTE *)this + 544) = v5 | 0x80;
    v7 = *(_BYTE *)(v6 + 140);
    if ( (v7 & 1) != 0 )
    {
      *(_BYTE *)(v6 + 140) = v7 | 2;
    }
    else
    {
      v17 = 0;
      if ( (v7 & 4) != 0 )
      {
        qsort(*(void **)(v6 + 104), *(unsigned int *)(v6 + 112), 0x18uLL, KeyframeSequence::CompareKeyframes);
        v18 = *(_DWORD *)(v6 + 112);
        v7 = *(_BYTE *)(v6 + 140) & 0xFB;
        *(_BYTE *)(v6 + 140) = v7;
        *(_DWORD *)(v6 + 120) = 0;
        if ( v18 >= 2 )
        {
          *(_DWORD *)(v6 + 120) = *(_DWORD *)(*(_QWORD *)(v6 + 104) + 24LL * (v18 - 1)) - **(_DWORD **)(v6 + 104);
        }
      }
      v19 = *(float *)(v6 + 136);
      v20 = (v7 & 0x10) != 0;
      if ( v19 == 1.0 )
      {
        v21 = *(_DWORD *)(v6 + 120);
        v22 = v21;
      }
      else
      {
        v22 = *(_DWORD *)(v6 + 120);
        v21 = (int)(float)((float)v22 * v19);
      }
      v23 = *(float *)(v6 + 132);
      if ( v23 == 0.0 )
      {
        v24 = 0;
      }
      else
      {
        v24 = (int)(float)((float)v22 * v23);
      }
      *(_DWORD *)(v6 + 88) = v22;
      *(_DWORD *)(v6 + 80) = v24;
      *(_DWORD *)(v6 + 84) = v21;
      *(_BYTE *)(v6 + 96) = v20;
      *(_DWORD *)(v6 + 92) = v24;
      v25 = *(_DWORD *)(v6 + 112);
      v26 = *(_BYTE *)(v6 + 140) | 0x20;
      *(_BYTE *)(v6 + 140) = v26;
      if ( v25 )
      {
        do
        {
          v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 104) + 24LL * v17 + 8) + 20LL);
          if ( v27 != 1 && (unsigned int)(v27 - 2) >= 2 )
          {
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
          }
          ++v17;
        }
        while ( v17 < v25 );
      }
      *(_BYTE *)(v6 + 140) = v26 | 3;
    }
  }
}
