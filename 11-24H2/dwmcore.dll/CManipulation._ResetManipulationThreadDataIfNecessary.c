/*
 * XREFs of ?_ResetManipulationThreadDataIfNecessary@CManipulation@@AEAAXW4InteractionState@@@Z
 * Callers:
 *     ?UpdateOnManipulationThread@CManipulation@@UEAAJAEBUUpdateOnManipulationThreadArgs@@AEBUManipulationThreadTelemetryData@@PEAVIDCompositionInteractionStats@@@Z
 *     ?UpdateOnManipulationThreadWithoutDelta@CManipulation@@UEAAJAEBUUpdateOnManipulationThreadWithoutDeltaArgs@@@Z
 * Callees:
 *     ?_UpdateCaptureState@CManipulation@@AEAAX_N@Z
 *     ?Reset@ManipulationData@@QEAAXXZ
 */

void __fastcall CManipulation::_ResetManipulationThreadDataIfNecessary(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // r8d

  v2 = *(_DWORD *)(a1 + 244);
  v3 = a2;
  if ( a2 != v2 )
  {
    if ( (*(_BYTE *)(a1 + 456) & 4) != 0 )
    {
      goto LABEL_4;
    }
    if ( (unsigned int)(v2 - 2) <= 2 && (unsigned int)(a2 - 2) > 2 )
    {
      CManipulation::_UpdateCaptureState((CManipulation *)a1, 0);
    }
    if ( (*(_BYTE *)(a1 + 456) & 4) != 0 )
    {
LABEL_4:
      if ( (unsigned int)(*(_DWORD *)(a1 + 244) - 2) > 2 && (unsigned int)(v3 - 2) <= 2 )
      {
        ManipulationData::Reset((ManipulationData *)(a1 + 88));
      }
    }
  }
}
