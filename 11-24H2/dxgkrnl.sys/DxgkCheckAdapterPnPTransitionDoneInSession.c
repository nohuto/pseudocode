/*
 * XREFs of DxgkCheckAdapterPnPTransitionDoneInSession
 * Callers:
 *     _lambda_3ef5b3ea0ea75931cd19ce1d5f3285d5_::operator()
 *     _lambda_ec61442a50c54611eae4831ab0b4775e_::operator()
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 * Callees:
 *     ?CheckAdapterPnPTransitionDoneInCurrentSession@DXGSESSIONMGR@@QEAAEPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

char __fastcall DxgkCheckAdapterPnPTransitionDoneInSession(struct DXGADAPTER *a1)
{
  struct DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  return DXGSESSIONMGR::CheckAdapterPnPTransitionDoneInCurrentSession(*((DXGSESSIONMGR **)Global + 122), a1);
}
