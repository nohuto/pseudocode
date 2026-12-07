/*
 * XREFs of ??_GFlipManagerTokenIFlipInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1FlipManagerTokenInitInfo@@QEAA@XZ
 *     ?Discard@CFlipManagerToken@@UEAAXXZ
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     ??1FlipManagerTokenIFlipInfo@@QEAA@XZ
 */

FlipManagerTokenIFlipInfo *__fastcall FlipManagerTokenIFlipInfo::`scalar deleting destructor'(
        FlipManagerTokenIFlipInfo *P)
{
  FlipManagerTokenIFlipInfo::~FlipManagerTokenIFlipInfo(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
