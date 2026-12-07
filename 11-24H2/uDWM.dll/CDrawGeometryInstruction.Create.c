/*
 * XREFs of ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?ValidateVisual@CLegacyNonClientBackground@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ??0CDrawGeometryInstruction@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDrawGeometryInstruction@@AEAAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CDrawGeometryInstruction::Create(
        struct CBaseLegacyMilBrushProxy *a1,
        struct CBaseGeometryProxy *a2,
        struct CDrawGeometryInstruction **a3)
{
  CDrawGeometryInstruction *v6; // rax
  CDrawGeometryInstruction *v7; // rax
  CBaseObject *v8; // rdi
  signed __int32 v9; // eax
  unsigned int v10; // ebx

  v6 = (CDrawGeometryInstruction *)DefaultHeap::AllocClear(0x20uLL);
  if ( v6 && (v7 = CDrawGeometryInstruction::CDrawGeometryInstruction(v6), (v8 = v7) != 0LL) )
  {
    v9 = CDrawGeometryInstruction::Initialize(v7, a1, a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x31u, 0LL);
      CBaseObject::Release(v8);
    }
    else
    {
      *a3 = v8;
    }
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2Fu, 0LL);
  }
  return v10;
}
