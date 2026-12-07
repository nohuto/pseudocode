/*
 * XREFs of ?SetFlipManagerObject@CFlipManagerSignal@@QEAAJPEAUFlipManagerObject@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CFlipManagerSignal::SetFlipManagerObject(CFlipManagerSignal *this, struct FlipManagerObject *a2)
{
  NTSTATUS result; // eax

  result = ObReferenceObjectByPointer(a2, 3u, g_pDxgkCompositionObjectType, 0);
  if ( result >= 0 )
  {
    *((_QWORD *)this + 6) = a2;
  }
  return result;
}
