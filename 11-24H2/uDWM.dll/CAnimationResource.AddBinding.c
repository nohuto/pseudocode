/*
 * XREFs of ?AddBinding@CAnimationResource@@QEAAJPEAVCResourceProxy@@W4Enum@DwmResourceProperty@@@Z
 * Callers:
 *     ?_BindIfPresent@CAnimatedTransitionVisual@@IEAAJW4TransformAnimationType@@PEAVCResourceProxy@@W4Enum@DwmResourceProperty@@@Z
 *     ?StartCrossfadeAnimation@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     ?_EnsureResources@CAnimationResource@@IEAAJXZ
 *     ?BaseAddBinding@CAnimationProxy@@QEAAJPEAVCResourceProxy@@W4Enum@DwmResourceProperty@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     McTemplateU0qqqp_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimationResource::AddBinding(__int64 a1, __int64 a2, unsigned int a3)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx

  v6 = CAnimationResource::_EnsureResources((CAnimationResource *)a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x183u, 0LL);
  }
  else
  {
    v8 = CAnimationProxy::BaseAddBinding(*(_QWORD *)(a1 + 8), a2, a3);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x185u, 0LL);
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0qqqp_EtwEventWriteTransfer(
          v10,
          v9,
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 16) + 24LL),
          a3,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 16LL));
      }
      *(_QWORD *)(a1 + 72) = a2;
      *(_DWORD *)(a1 + 80) = a3;
    }
  }
  return v7;
}
