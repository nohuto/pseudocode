/*
 * XREFs of ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 * Callees:
 *     ?AddAndSet@?$DynArray@VCExpressionValue@@$00@@QEAAJIAEBVCExpressionValue@@@Z
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationStopped@CBaseExpression@@IEAAJXZ
 *     ?PrepareSequenceForIteration@CKeyframeAnimation@@AEAAXI@Z
 *     ?ResetTime@KeyframeSequence@@QEAAXI@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CKeyframeAnimation::Reset(CKeyframeAnimation *this, char a2, struct CExpressionValueStack *a3)
{
  unsigned __int8 v4; // r8
  int v6; // eax
  const char *v7; // r9
  __int64 v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // r10
  unsigned int v15; // r9d
  unsigned int i; // edx
  int v17; // ecx
  int v18; // eax
  int v19; // ebp
  char v20; // dl
  char v21; // dl
  signed __int32 v22; // eax
  int v24; // xmm2_4
  int v25; // eax
  char v26; // r8
  char v27; // cl
  __int64 v28; // r8
  char v29; // al
  __int64 v30; // rax
  float v31; // xmm2_4
  bool v32; // r9
  int v33; // edx
  int v34; // r8d
  float v35; // xmm1_4
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // r9
  signed __int32 v39; // eax
  DWORD v40; // r15d
  int v41; // ecx
  int v42; // edx
  int v43; // r11d
  _BYTE v44[64]; // [rsp+30h] [rbp-78h] BYREF
  CPolygonBuilder *v45; // [rsp+70h] [rbp-38h] BYREF
  int v46; // [rsp+78h] [rbp-30h]
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = *((_BYTE *)this + 545);
  if ( (v4 & 1) != 0 )
  {
    if ( !a2 )
    {
LABEL_11:
      v13 = *((_QWORD *)this + 44);
      v14 = *(_BYTE *)(v13 + 140);
      if ( (v14 & 1) != 0 )
      {
        v15 = *(_DWORD *)(v13 + 112);
        for ( i = 0; i < v15; ++i )
        {
          v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 104) + 24LL * i + 8) + 20LL);
          if ( v17 != 1 && (unsigned int)(v17 - 2) >= 2 )
          {
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
          }
        }
        v18 = *(_DWORD *)(v13 + 80);
        *(_BYTE *)(v13 + 140) = v14 & 0xFC;
        *(_DWORD *)(v13 + 92) = v18;
      }
      goto LABEL_16;
    }
    v6 = *((_DWORD *)this + 135);
    if ( v6 == 1 )
    {
      *((_DWORD *)this + 113) = *((_DWORD *)this + 112);
      v24 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v25 = *((_DWORD *)this + 134);
      if ( !v25 || v25 == 2 )
      {
        v26 = v4 >> 3;
      }
      else
      {
        v26 = 0;
      }
      if ( !*((_DWORD *)this + 127) && *((float *)this + 129) != 1.0 )
      {
        v24 = *((_DWORD *)this + 129);
      }
      *(_BYTE *)(*((_QWORD *)this + 44) + 140LL) ^= (*(_BYTE *)(*((_QWORD *)this + 44) + 140LL) ^ (8 * v26)) & 8;
      v27 = 16;
      v28 = *((_QWORD *)this + 44);
      v29 = *(_BYTE *)(v28 + 140);
      if ( *((float *)this + 122) >= 0.0 )
      {
        v27 = 0;
      }
      *(_BYTE *)(v28 + 96) = *((float *)this + 122) < 0.0;
      *(_BYTE *)(v28 + 140) = v29 & 0xEF | v27;
      *(_DWORD *)(*((_QWORD *)this + 44) + 132LL) = 0;
      *(_DWORD *)(*((_QWORD *)this + 44) + 136LL) = v24;
      v30 = *((_QWORD *)this + 44);
      v31 = *(float *)(v30 + 136);
      v32 = (*(_BYTE *)(v30 + 140) & 0x10) != 0;
      if ( v31 == 1.0 )
      {
        v33 = *(_DWORD *)(v30 + 120);
        v34 = v33;
      }
      else
      {
        v34 = *(_DWORD *)(v30 + 120);
        v33 = (int)(float)((float)v34 * v31);
      }
      v35 = *(float *)(v30 + 132);
      if ( v35 == 0.0 )
      {
        v36 = 0;
      }
      else
      {
        v36 = (int)(float)((float)v34 * v35);
      }
      *(_DWORD *)(v30 + 80) = v36;
      *(_DWORD *)(v30 + 84) = v33;
      *(_DWORD *)(v30 + 88) = v34;
      *(_BYTE *)(v30 + 96) = v32;
      *(_DWORD *)(v30 + 92) = v36;
      *(_BYTE *)(v30 + 140) |= 0x20u;
      *(_DWORD *)(v30 + 92) = 0;
    }
    else if ( v6 == 2 )
    {
      *((_DWORD *)this + 113) = *((_DWORD *)this + 112);
      CKeyframeAnimation::GetAnimationTimeLength(this);
      v41 = *((_DWORD *)this + 127);
      v42 = 0;
      if ( v41 >= 1 )
      {
        v42 = v41 - 1;
      }
      CKeyframeAnimation::PrepareSequenceForIteration(this, v42);
      KeyframeSequence::ResetTime(*((KeyframeSequence **)this + 44), v43);
    }
    KeyframeSequence::Calculate(*((KeyframeSequence **)this + 44), a3);
    v8 = *((_QWORD *)this + 44);
    if ( (unsigned int)~*((_DWORD *)a3 + 2) < 5 )
    {
      v40 = -2147418113;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        0x8000FFFF,
        0x54u,
        0LL);
      v19 = -2147418113;
    }
    else
    {
      if ( *((_DWORD *)a3 + 10) != *((_DWORD *)a3 + 2) )
      {
        v9 = (_QWORD *)((char *)a3 + 16);
LABEL_8:
        v10 = *((unsigned int *)a3 + 2);
        *((_DWORD *)a3 + 2) = v10 + 1;
        v11 = *(_DWORD *)(v8 + 72);
        v12 = *v9 + 80 * v10;
        if ( v11 == 11 )
        {
          v8 = *(_QWORD *)(v8 + 64);
        }
        CExpressionValue::SetValue(v12, v11, v8, v7);
        goto LABEL_11;
      }
      memset_0(v44, 0, sizeof(v44));
      v9 = (_QWORD *)((char *)a3 + 16);
      v45 = 0LL;
      v46 = 0;
      v39 = DynArray<CExpressionValue,1>::AddAndSet((__int64)a3 + 16, v37, (__int64)v44, v38);
      v40 = v39;
      v19 = v39;
      if ( v39 >= 0 )
      {
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v45);
        goto LABEL_8;
      }
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        v39,
        0x5Du,
        0LL);
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v45);
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      v40,
      0x16Fu,
      0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x9D5u, 0LL);
    goto LABEL_17;
  }
LABEL_16:
  v19 = 0;
LABEL_17:
  v20 = *((_BYTE *)this + 544);
  *((_BYTE *)this + 545) &= 0xF8u;
  v21 = v20 & 0x7F;
  *((_BYTE *)this + 544) = v21;
  *((_DWORD *)this + 113) = 0;
  if ( v19 >= 0 && (v21 & 0x20) == 0 )
  {
    v22 = CBaseExpression::NotifyAnimationStopped(this);
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x77Au, 0LL);
    }
  }
  return (unsigned int)v19;
}
