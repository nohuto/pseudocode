/*
 * XREFs of ??1CAutoPlayDeviceActivatedEventArgs@@UEAA@XZ @ 0x1803F6C1C
 * Callers:
 *     ??_GCAutoPlayDeviceActivatedEventArgs@@UEAAPEAXI@Z @ 0x1803F6D60 (--_GCAutoPlayDeviceActivatedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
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
