/*
 * XREFs of ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 * Callers:
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@UDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW45KeyframeAnimationDelayBehavior@@MW45KeyframeAnimationDirection@@MW45KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?SetProperty@CKeyframeAnimation@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CKeyframeAnimation::UpdatePlaybackState(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  unsigned int v5; // ebx
  bool v6; // zf
  __int64 v7; // rdx
  CComposition *v8; // rax
  __int64 v9; // rcx

  if ( *(_QWORD *)(a1 + 304) )
  {
    if ( a2 > 2 )
    {
      v5 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x314u, 0LL);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 444) == 0;
      *(_DWORD *)(a1 + 448) = a2;
      if ( v6 && a2 )
      {
        if ( a3 )
        {
          a4 = *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 352LL) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 352LL))
                         + 24);
        }
        *(_QWORD *)(a1 + 376) = a4;
        *(_QWORD *)(a1 + 384) = a4;
      }
      v7 = 1LL;
      v8 = g_pComposition;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 856LL) + 417LL) = 1;
      v9 = *((_QWORD *)v8 + 115);
      if ( v9 == *((_QWORD *)v8 + 116) )
      {
        if ( v9 != -1 )
        {
          v7 = v9 + 1;
        }
        if ( v7 != v9 )
        {
          ScheduleCompositionPass(0, 8u);
        }
      }
      return 0;
    }
  }
  else
  {
    v5 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x30Du, 0LL);
  }
  return v5;
}
