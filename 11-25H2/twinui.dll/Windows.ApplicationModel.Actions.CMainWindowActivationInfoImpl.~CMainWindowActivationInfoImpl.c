/*
 * XREFs of ??1CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAA@XZ
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::~CMainWindowActivationInfoImpl(
        HSTRING *this)
{
  volatile int *v2; // rdx

  WindowsDeleteString(this[15]);
  this[15] = 0LL;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>(
    (CWRLObjectWithGITSite *)(this + 2),
    v2);
}
