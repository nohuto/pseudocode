/*
 * XREFs of ??1CAutoPlayDeviceActivatedEventArgs@@UEAA@XZ
 * Callers:
 *     ??_GCAutoPlayDeviceActivatedEventArgs@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall CAutoPlayDeviceActivatedEventArgs::~CAutoPlayDeviceActivatedEventArgs(HSTRING *this)
{
  volatile int *v2; // rdx

  WindowsDeleteString(this[10]);
  this[10] = 0LL;
  WindowsDeleteString(this[9]);
  this[9] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>(
    (__int64)this,
    v2);
}
