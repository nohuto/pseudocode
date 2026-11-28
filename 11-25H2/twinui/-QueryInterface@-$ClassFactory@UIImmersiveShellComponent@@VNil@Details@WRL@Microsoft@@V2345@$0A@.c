/*
 * XREFs of ?QueryInterface@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180107900
 * Callers:
 *     ?QueryInterface@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803443C0 (-QueryInterface@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsof_ea_1803443C0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<6>::AsIID<Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           a1,
           a2,
           a3);
}
