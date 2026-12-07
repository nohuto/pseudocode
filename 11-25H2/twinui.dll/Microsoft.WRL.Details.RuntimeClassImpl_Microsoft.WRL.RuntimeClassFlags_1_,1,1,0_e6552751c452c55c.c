/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@123@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           a1,
           a2,
           a3);
}
