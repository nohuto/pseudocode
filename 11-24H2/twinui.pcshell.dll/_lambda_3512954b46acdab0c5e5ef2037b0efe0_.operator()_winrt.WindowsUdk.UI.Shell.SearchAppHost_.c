/*
 * XREFs of _lambda_3512954b46acdab0c5e5ef2037b0efe0_::operator()_winrt::WindowsUdk::UI::Shell::SearchAppHost_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::SearchAppHost_winrt::hstring___lambda_3512954b46acdab0c5e5ef2037b0efe0___::Invoke
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3512954b46acdab0c5e5ef2037b0efe0_::operator()_winrt::WindowsUdk::UI::Shell::SearchAppHost_(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // r10
  unsigned int v6; // r11d
  unsigned __int64 v7; // r9
  struct IInspectable *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8), &v9) >= 0
    && v9 )
  {
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
      *(_QWORD *)a1 + 704LL,
      *(_QWORD *)a1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
    {
      if ( winrt::operator==((__int64 *)(*(_QWORD *)a1 + 848LL), a3) )
      {
        v7 = ((unsigned __int64)v6 << 16) | 0xC;
LABEL_8:
        ExperienceManagerUtils::PostToUIThread(
          *(__int64 (__fastcall ****)(ExperienceManagerUtils *, GUID *, LPVOID *))(v5 + 48),
          (struct IUnknown *)v5,
          (void *)0x401,
          v7);
      }
    }
    else if ( winrt::operator==((__int64 *)(*(_QWORD *)a1 + 848LL), a3) )
    {
      v7 = 12LL;
      goto LABEL_8;
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
}
