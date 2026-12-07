/*
 * XREFs of ?PrepareEnsuredViewForShow@CImmersiveApp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PrepareApplicationForLaunch@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUITaskWindow@@@Z
 */

void __fastcall CImmersiveApp::PrepareEnsuredViewForShow(CImmersiveApp *this)
{
  CImmersiveApp::CImmersiveWindowCollection::PrepareApplicationForLaunch((CImmersiveApp *)((char *)this + 176), 0LL);
}
