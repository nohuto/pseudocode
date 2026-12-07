/*
 * XREFs of ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 * Callers:
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CKeyframeAnimation::UpdatePlaybackState(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  bool v5; // zf
  unsigned int v6; // ebx

  if ( *(_QWORD *)(a1 + 352) )
  {
    if ( a2 > 2 )
    {
      v6 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x311u, 0LL);
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 524) == 0;
      *(_DWORD *)(a1 + 528) = a2;
      if ( v5 && a2 )
      {
        if ( a3 )
        {
          a4 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 352LL) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 352LL));
        }
        *(_QWORD *)(a1 + 456) = a4;
        *(_QWORD *)(a1 + 464) = a4;
      }
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 864LL) + 440LL) |= 2u;
      return 0;
    }
  }
  else
  {
    v6 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x30Au, 0LL);
  }
  return v6;
}
