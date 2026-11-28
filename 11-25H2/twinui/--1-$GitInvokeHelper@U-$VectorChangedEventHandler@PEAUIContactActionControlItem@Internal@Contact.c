/*
 * XREFs of ??1?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAA@XZ @ 0x180180CBC
 * Callers:
 *     ??_G?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@UEAAPEAXI@Z @ 0x180183B00 (--_G-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Intern.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051720 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ @ 0x180180CEC (--1-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Internal::GitPtr,2>::~GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Internal::GitPtr,2>(
        __int64 a1)
{
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>(a1 + 48);
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)(a1 + 32));
}
