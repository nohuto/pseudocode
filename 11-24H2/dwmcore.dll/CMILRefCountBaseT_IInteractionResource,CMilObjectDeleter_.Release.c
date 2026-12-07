/*
 * XREFs of ?Release@?$CMILRefCountBaseT@UIInteractionResource@@VCMilObjectDeleter@@@@UEAAKXZ
 * Callers:
 *     ??1CBrush@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIInteractionResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CMILRefCountBaseT<IInteractionResource,CMilObjectDeleter>::Release(__int64 a1)
{
  return CMILRefCountBaseT<IInteractionResource,CMilObjectDeleter>::InternalRelease(a1);
}
