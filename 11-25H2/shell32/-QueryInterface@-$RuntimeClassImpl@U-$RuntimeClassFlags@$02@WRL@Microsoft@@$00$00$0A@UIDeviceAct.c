/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180402920
 * Callers:
 *     ?QueryInterface@CAutoPlayDeviceActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180402930 (-QueryInterface@CAutoPlayDeviceActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180402940 (-QueryInterface@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180402950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180402950.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>>(
           a1,
           a2,
           a3);
}
