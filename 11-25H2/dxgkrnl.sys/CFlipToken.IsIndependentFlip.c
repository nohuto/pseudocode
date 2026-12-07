/*
 * XREFs of ?IsIndependentFlip@CFlipToken@@UEBA_NXZ
 * Callers:
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?Retire@CFlipToken@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 *     ?UpdateIndependentFlipState@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipToken::IsIndependentFlip(CFlipToken *this)
{
  return *((_BYTE *)this + 579);
}
