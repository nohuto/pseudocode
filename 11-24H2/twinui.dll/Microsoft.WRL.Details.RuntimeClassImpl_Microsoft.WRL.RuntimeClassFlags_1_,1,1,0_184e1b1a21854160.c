/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 248);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 0x7FFFFFFF;
    }
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 248), v1 + 1, v1);
    if ( v4 == v1 )
    {
      return v3;
    }
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
