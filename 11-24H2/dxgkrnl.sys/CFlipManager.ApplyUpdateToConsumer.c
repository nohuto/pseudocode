/*
 * XREFs of ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 */

__int64 __fastcall CFlipManager::ApplyUpdateToConsumer(CFlipManager *this, struct CFlipPresentUpdate *a2)
{
  int v4; // eax
  unsigned int v5; // ebx

  if ( *((_BYTE *)this + 32) )
  {
    return 128;
  }
  else
  {
    v4 = CEndpointResourceStateManager::ApplyIncrementalUpdate((struct _LIST_ENTRY *)((char *)this + 104), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      CFlipManager::MarkAsLost((__int64)this, v4, 21, *((_QWORD *)a2 + 8));
    }
    else
    {
      CFlipManager::UpdateNextConsumerPresentIdForUpdate(this, a2, 1u);
    }
  }
  return v5;
}
