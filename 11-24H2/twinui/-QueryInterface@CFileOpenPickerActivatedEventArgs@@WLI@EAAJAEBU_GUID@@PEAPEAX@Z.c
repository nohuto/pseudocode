/*
 * XREFs of ?QueryInterface@CFileOpenPickerActivatedEventArgs@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802930E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::QueryInterface(
           a1 - 184,
           a2,
           a3);
}
