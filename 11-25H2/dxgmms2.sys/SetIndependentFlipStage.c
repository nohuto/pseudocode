/*
 * XREFs of ?SetIndependentFlipStage@@YAXPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE@@@Z
 * Callers:
 *     VidSchiCompleteFlipEntry
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callees:
 *     ?GetFlipManagerAuxiliaryPresentInfo@@YAPEAU_D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO@@PEAU_D3DKMT_AUXILIARYPRESENTINFO@@@Z
 */

void __fastcall SetIndependentFlipStage(
        struct _D3DKMT_AUXILIARYPRESENTINFO **a1,
        enum _D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE a2)
{
  struct _D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO *FlipManagerAuxiliaryPresentInfo; // rax

  FlipManagerAuxiliaryPresentInfo = GetFlipManagerAuxiliaryPresentInfo(a1[168]);
  if ( FlipManagerAuxiliaryPresentInfo )
  {
    *((_DWORD *)FlipManagerAuxiliaryPresentInfo + 9) = 0;
  }
}
