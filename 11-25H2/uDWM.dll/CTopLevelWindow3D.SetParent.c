/*
 * XREFs of ?SetParent@CTopLevelWindow3D@@UEAAJPEAVCContainerVisual@@@Z
 * Callers:
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetParent@CVisual@@UEAAJPEAVCContainerVisual@@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow3D::SetParent(CTopLevelWindow3D *this, struct CContainerVisual *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v7; // eax

  v4 = CVisual::SetParent(this, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x87Cu, 0LL);
  }
  else if ( !a2 )
  {
    v7 = CTopLevelWindow3D::StopAnimation(this);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x881u, 0LL);
    }
  }
  return v5;
}
