/*
 * XREFs of ?CompNodeDisconnectChild@VisualCollection@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ConnectToParent@CVisual@@QEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

__int64 __fastcall VisualCollection::CompNodeDisconnectChild(VisualCollection *this, struct CVisualProxy **a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CContainerVisualProxy::RemoveChild(*(CContainerVisualProxy **)(*(_QWORD *)this + 16LL), a2[2]);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x192u, 0LL);
  }
  return v3;
}
