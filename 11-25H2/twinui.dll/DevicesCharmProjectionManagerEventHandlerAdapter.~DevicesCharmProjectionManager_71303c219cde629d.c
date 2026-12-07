/*
 * XREFs of ??1DevicesCharmProjectionManagerEventHandlerAdapter@@UEAA@XZ
 * Callers:
 *     ??_EDevicesCharmProjectionManagerEventHandlerAdapter@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall DevicesCharmProjectionManagerEventHandlerAdapter::~DevicesCharmProjectionManagerEventHandlerAdapter(
        DevicesCharmProjectionManagerEventHandlerAdapter *this)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4, v2);
}
