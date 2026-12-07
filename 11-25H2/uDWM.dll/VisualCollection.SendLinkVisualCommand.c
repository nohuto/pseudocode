/*
 * XREFs of ?SendLinkVisualCommand@VisualCollection@@AEAAJPEAVCVisualProxy@@0_N@Z
 * Callers:
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 * Callees:
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall VisualCollection::SendLinkVisualCommand(
        VisualCollection *this,
        struct CVisualProxy *a2,
        struct CVisualProxy *a3,
        unsigned __int8 a4)
{
  signed __int32 inserted; // eax
  unsigned __int32 v5; // ebx

  inserted = CContainerVisualProxy::InsertChild(*(CContainerVisualProxy **)(*(_QWORD *)this + 16LL), a2, a3, a4);
  v5 = inserted;
  if ( inserted < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x33u, 0LL);
  }
  return v5;
}
