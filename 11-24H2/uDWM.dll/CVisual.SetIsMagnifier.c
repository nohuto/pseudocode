/*
 * XREFs of ?SetIsMagnifier@CVisual@@QEAAJ_N@Z
 * Callers:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionSetMagnifier@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CVisual::SetIsMagnifier(CVisualProxy **this, __int64 a2, __int64 a3)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx

  v3 = CVisualProxy::PartitionSetMagnifier(this[2], a2, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x184u, 0LL);
  }
  return v4;
}
