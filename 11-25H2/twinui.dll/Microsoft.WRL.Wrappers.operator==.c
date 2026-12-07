/*
 * XREFs of ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 *     ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 */

bool __fastcall Microsoft::WRL::Wrappers::operator==(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rdx
  HSTRING v3; // rcx
  HRESULT v4; // eax
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  result = 0;
  v4 = WindowsCompareStringOrdinal(v3, v2, &result);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    JUMPOUT(0x180086725LL);
  }
  return result == 0;
}
