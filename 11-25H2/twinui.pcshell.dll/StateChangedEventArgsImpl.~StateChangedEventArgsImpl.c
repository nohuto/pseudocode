/*
 * XREFs of ??1StateChangedEventArgsImpl@@UEAA@XZ
 * Callers:
 *     ??_GStateChangedEventArgsImpl@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@UIDesktopKeyboardHostingPolicy@5678@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall StateChangedEventArgsImpl::~StateChangedEventArgsImpl(HSTRING *this)
{
  WindowsDeleteString(this[9]);
  this[9] = 0LL;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>((__int64)this);
}
