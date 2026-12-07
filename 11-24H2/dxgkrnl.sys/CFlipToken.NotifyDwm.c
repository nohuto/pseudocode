/*
 * XREFs of ?NotifyDwm@CFlipToken@@UEBA_NXZ
 * Callers:
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipToken::NotifyDwm(CFlipToken *this)
{
  return *((_BYTE *)this + 582);
}
