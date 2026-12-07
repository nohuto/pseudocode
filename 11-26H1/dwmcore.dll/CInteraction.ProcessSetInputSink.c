/*
 * XREFs of ?ProcessSetInputSink@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_SETINPUTSINK@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?UpdateInputSink@CInteraction@@QEAAJPEAX@Z
 *     McTemplateU0xx_EventWriteTransfer
 */

__int64 __fastcall CInteraction::ProcessSetInputSink(
        CInteraction *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTION_SETINPUTSINK *a3)
{
  signed __int32 updated; // eax
  unsigned __int32 v6; // edi
  struct CVisual *VisualNoRef; // rax
  __int64 v8; // rcx
  struct CVisual *v9; // rbx

  updated = CInteraction::UpdateInputSink(this, *((_QWORD *)a3 + 1));
  v6 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x183u, 0LL);
  }
  else
  {
    VisualNoRef = CInteraction::GetVisualNoRef(this);
    v9 = VisualNoRef;
    if ( VisualNoRef )
    {
      CVisual::PropagateFlags((__int64)VisualNoRef, 0x10u);
      *((_BYTE *)v9 + 100) |= 0x20u;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      McTemplateU0xx_EventWriteTransfer(v8, &EVTDESC_INTERACTION_SET_INPUT_SINK, this, *((_QWORD *)a3 + 1));
    }
  }
  return v6;
}
