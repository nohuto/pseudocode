/*
 * XREFs of ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x1801631D0
 * Callers:
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1801631E0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBA@EAAKXZ @ 0x1801631F0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBA@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ @ 0x180163200 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ @ 0x180163210 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WJA@EAAKXZ @ 0x180163220 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::Release(this);
}
