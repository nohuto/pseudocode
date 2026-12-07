/*
 * XREFs of ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 * Callers:
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callees:
 *     ??0KeyframeSequence@@QEAA@I@Z
 *     ??1KeyframeSequence@@QEAA@XZ
 *     ??2KeyframeSequence@@SAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 *     ?DetermineCoordinateSpace@CKeyframeAnimation@@CAJW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@PEAW4KeyframeAnimationCoordinateSpace@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CKeyframeAnimation::SetKeyFrameData(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned int v7; // edi
  KeyframeSequence *v8; // rax
  CPolygonBuilder **v9; // rdi
  int v10; // ecx
  signed __int32 v11; // eax
  int v12; // r14d
  double v13; // xmm6_8
  __int64 i; // rsi
  __int64 v15; // rcx
  signed __int32 v16; // eax
  int v18; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 < 2 )
  {
    *(_DWORD *)(a1 + 532) = a2;
    v8 = (KeyframeSequence *)KeyframeSequence::operator new();
    if ( v8 )
    {
      v8 = KeyframeSequence::KeyframeSequence(v8, *(_DWORD *)(a1 + 500));
    }
    v9 = *(CPolygonBuilder ***)(a1 + 352);
    *(_QWORD *)(a1 + 352) = v8;
    if ( v9 )
    {
      KeyframeSequence::~KeyframeSequence(v9);
      operator delete(v9);
    }
    v10 = *(_DWORD *)(a1 + 160);
    v18 = 0;
    v11 = CKeyframeAnimation::DetermineCoordinateSpace(v10, a3, &v18);
    v7 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x291u, 0LL);
    }
    else
    {
      v12 = v18;
      v13 = 0.0;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 500); i = (unsigned int)(i + 1) )
      {
        if ( (_DWORD)i )
        {
          v15 = (unsigned int)i;
          *(float *)&v13 = fmaxf(*(float *)&v13 + 0.001, *(float *)(a4 + 48 * i));
        }
        else
        {
          v13 = 0.0;
          v15 = 0LL;
        }
        v16 = CKeyframeAnimation::AddKeyframeData(a1, i, v13, (_OWORD *)(a4 + 48 * v15), v12);
        v7 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x2AAu, 0LL);
          return v7;
        }
      }
      *(_QWORD *)(a1 + 456) = 0LL;
      *(_QWORD *)(a1 + 464) = 0LL;
      *(_QWORD *)(a1 + 472) = 0LL;
      *(_QWORD *)(a1 + 480) = 0LL;
      *(_DWORD *)(a1 + 492) = 0;
      *(_DWORD *)(a1 + 524) = 0;
      *(_DWORD *)(a1 + 528) = 0;
    }
  }
  else
  {
    v7 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x284u, 0LL);
  }
  return v7;
}
