/*
 * XREFs of ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800866EC
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18009E6F4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1800ACFB0 (-IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1800D6D00 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___ @ 0x18011ECCC (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18011FF90 (-SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180133098 (-QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

bool __fastcall Microsoft::WRL::Wrappers::operator==(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rdx
  HSTRING v3; // rcx
  HRESULT v4; // eax
  int v5; // edx
  unsigned int v6; // r8d
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  result = 0;
  v4 = WindowsCompareStringOrdinal(v3, v2, &result);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4, v5, v6);
    JUMPOUT(0x180086725LL);
  }
  return result == 0;
}
