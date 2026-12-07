/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppImmersiveIconBroker@@@WRL@Microsoft@@@012@@Z
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>(a1);
}
