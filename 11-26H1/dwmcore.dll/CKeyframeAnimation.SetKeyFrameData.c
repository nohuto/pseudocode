/*
 * XREFs of ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 * Callers:
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@UDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW45KeyframeAnimationDelayBehavior@@MW45KeyframeAnimationDirection@@MW45KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callees:
 *     ??0KeyframeSequence@@QEAA@I@Z
 *     ??1KeyframeSequence@@QEAA@XZ
 *     ??2KeyframeSequence@@SAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CKeyframeAnimation::SetKeyFrameData(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  KeyframeSequence *v7; // rax
  KeyframeSequence *v8; // rsi
  int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // edi
  double v12; // xmm6_8
  __int64 i; // rbp
  __int64 v14; // rcx
  signed __int32 v15; // eax
  int v17; // edi
  int v18; // edi
  int v19; // edi

  if ( a2 > 1 )
  {
    v11 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x271u, 0LL);
    return v11;
  }
  *(_DWORD *)(a1 + 452) = a2;
  v7 = (KeyframeSequence *)KeyframeSequence::operator new();
  if ( v7 )
  {
    v7 = KeyframeSequence::KeyframeSequence(v7, *(_DWORD *)(a1 + 420));
  }
  v8 = *(KeyframeSequence **)(a1 + 304);
  *(_QWORD *)(a1 + 304) = v7;
  if ( v8 )
  {
    KeyframeSequence::~KeyframeSequence(v8);
    operator delete(v8);
  }
  if ( *(_DWORD *)(a1 + 152) == 11 )
  {
    goto LABEL_16;
  }
  v9 = 6;
  switch ( *(_DWORD *)(a1 + 152) )
  {
    case 0x11:
      break;
    case 0x12:
    case 0x23:
    case 0x34:
    case 0x45:
LABEL_16:
      v9 = 0;
      break;
    case 0x46:
      if ( a3 && (v17 = a3 - 1) != 0 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 != 1 )
            {
              v10 = 1490;
              goto LABEL_15;
            }
            v9 = 3;
          }
          else
          {
            v9 = 5;
          }
        }
        else
        {
          v9 = 4;
        }
      }
      else
      {
        v9 = 2;
      }
      break;
    case 0x47:
      v9 = 1;
      break;
    default:
      v10 = 1500;
LABEL_15:
      v11 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v10, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x27Eu, 0LL);
      return v11;
  }
  v11 = 0;
  v12 = 0.0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a1 + 420) )
    {
      *(_QWORD *)(a1 + 376) = 0LL;
      *(_QWORD *)(a1 + 384) = 0LL;
      *(_QWORD *)(a1 + 392) = 0LL;
      *(_QWORD *)(a1 + 400) = 0LL;
      *(_DWORD *)(a1 + 412) = 0;
      *(_QWORD *)(a1 + 444) = 0LL;
      return v11;
    }
    if ( (_DWORD)i )
    {
      v14 = (unsigned int)i;
      *(float *)&v12 = fmaxf(*(float *)&v12 + 0.001, *(float *)(a4 + 48 * i));
    }
    else
    {
      v12 = 0.0;
      v14 = 0LL;
    }
    v15 = CKeyframeAnimation::AddKeyframeData(a1, i, v12, a4 + 48 * v14, v9);
    v11 = v15;
    if ( v15 < 0 )
    {
      break;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x297u, 0LL);
  return v11;
}
