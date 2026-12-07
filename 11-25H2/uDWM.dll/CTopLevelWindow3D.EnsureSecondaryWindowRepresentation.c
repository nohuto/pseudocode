/*
 * XREFs of ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 * Callers:
 *     ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?TransferTransitionVisualAndAnimationEngine@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AUTopLevelWindow3DWrapper@345@XZ
 * Callees:
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 */

__int64 __fastcall CTopLevelWindow3D::EnsureSecondaryWindowRepresentation(CWindowData **this, unsigned __int8 a2)
{
  unsigned __int32 v2; // edi
  signed __int32 v5; // eax
  void *v6; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( !this[37] )
  {
    LODWORD(v6) = 100;
    v5 = CSecondaryWindowRepresentation::Create(
           (a2 << 7) + 32,
           (unsigned __int64)(this + 30) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
           this[36],
           0,
           v6,
           this + 37);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x34Cu, 0LL);
    }
    else
    {
      CVisual::SetOpacity((CVisual *)this, *(double *)(*((_QWORD *)this[36] + 55) + 120LL));
    }
  }
  return v2;
}
