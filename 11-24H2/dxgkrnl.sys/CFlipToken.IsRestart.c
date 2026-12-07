/*
 * XREFs of ?IsRestart@CFlipToken@@UEBA_NXZ
 * Callers:
 *     ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipToken::IsRestart(CFlipToken *this)
{
  return *((_BYTE *)this + 133);
}
